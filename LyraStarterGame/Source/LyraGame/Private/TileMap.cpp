// Fill out your copyright notice in the Description page of Project Settings.


#include "TileMap.h"
#include "map"
#include "Kismet/KismetMathLibrary.h"

// Sets default values
ATileMap::ATileMap()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void ATileMap::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void ATileMap::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void ATileMap::InitialiseMap()
{
	FEdges edges[1540];
	int numEdges = 0;

	size = length * length;

	//Set spawns

	spawn1 = length + 1;

	spawn2 = size - length - 2;

	//HORIZONTAL EDGES

	//this takes us to 380 edges
	for (int i = 0; i < length; i++)
	{
		int sets = i * length;

		for (int j = 0; j < length - 1; j++)
		{
			if (i == 0)
			{
				edges[j + (sets)] = { j + sets, (j + sets) + 1, 1 };
			}

			else
			{
				edges[(j + (sets)) - i] = { j + sets, (j + sets) + 1, 1 };
			}
		
			numEdges++;
		}
	}


	//VERTICAL EDGES

	//remember to add number of edges already registered to edges (380)
	for (int i = 0; i < length; i++)
	{
		int sets = i * length;

		for (int j = 0; j < length - 1; j++)
		{
			if (i == 0)
			{
				edges[380 + (j + sets)] = { j + sets, (j + sets) + length, 1 };

			}

			else
			{
				edges[380 + (j + (sets)) - i] = { j + sets, (j + sets) + length, 1 };
			}

			numEdges++;
		}
	}

	////INVERSE EDGES
	//remember to add number of edges already registered to edges (760)

	for (int i = 0; i < length; i++)
	{
		int sets = i * length;

		for (int j = 0; j < length - 1; j++)
		{
			if (i == 0)
			{
				edges[760 + (j + (sets))] = { ((length * length) - 1) - (j + sets), (((length * length) - 1) - (j + sets) - 1), 1 };
			}

			else
			{
				edges[760 + (j + (sets)) - i] = { ((length * length) - 1) - (j + sets), (((length * length) - 1) - (j + sets) - 1), 1 };
			}

			numEdges++;
		}
	}

	////VERTICAL EDGES (upwards)
	for (int i = 0; i < length; i++)
	{
		int sets = i * length;

		for (int j = 0; j < length - 1; j++)
		{
			if (i == 0)
			{
				edges[1140 + (j + sets)] = { (length * length - 1) - (j + sets), (((length * length - 1) - (j + sets)) - length), 1 };
			}

			else
			{
				edges[1140 + (j + sets) - i] = { (length * length - 1) - (j + sets), (((length * length - 1) - (j + sets)) - length), 1 };
			}

			numEdges++;
		}

	}



	//Create null tiles
	for (int i = 0; i < size; i++)
	{
		tiles[i] = nullptr;
	}


	//Link tiles to edges
	for (int i = 0; i < numEdges; i++)
	{
		tiles[edges[i].from] = getAdjacencyList(edges[i].to, edges[i].weight, tiles[edges[i].from]);
	}

	//SPACE FOR CUSTOMISING TILES HERE

	//SPAWN BOMBS IN RANDOM FAIRLY CENTRAL LOCATIONS
	//BOMB1 Spawned here, BOMB2 set in genmap function
	int randomUnits = 0;
	int vertPos = 0;
	bomb1 = 0;

	randomUnits = UKismetMathLibrary::RandomIntegerInRange((length/2)-1, (length/2) + 1);

	vertPos = UKismetMathLibrary::RandomIntegerInRange((length / 2) - 2, (length / 2) + 2);

	vertPos = vertPos * length;	//Vert position is unit * length

	bomb1 = randomUnits + vertPos;

	tiles[bomb1]->type = 2;
	tiles[bomb1]->protect = true;

}

FPathInformation ATileMap::m_Dijsktra(int start, int end)
{
	FPathInformation pi;

	TMap<int, int> distanceTo;
	TMap<int, int> pathTaken;
	TMap<int, bool> visited;

	PriorityQueue<TPair<int, int>> frontier;
	int priority = 1;

	distanceTo.Add(start, 0);
	frontier.Push({ 0, start }, priority);

	for (int i = 0; i < size; i++)
	{
		visited.Add(i, false);
		//visited[i] = false;

		if (i != start)
		{
			distanceTo.Add(i, INT_MAX);
			//distanceTo[i] = INT_MAX;
		}
	}

	int i = 0;

	while (frontier.IsEmpty() == false)
	{
		TPair nextPair = frontier.Pop();
		int next = nextPair.Value;

		if (visited[next]) continue;		
		//visited[next] = true;

		visited.Add(next, true);

		FTiles* edge = tiles[next];

			while (edge)
			{
				int newDist = (distanceTo[next] + edge->weight);
				if (distanceTo.Contains(edge->to))
				{
					if (newDist < distanceTo[edge->to])
					{

						//distanceTo[edge->to] = newDist;
						distanceTo.Add(edge->to, newDist);

						//pathTaken[edge->to] = next;
						pathTaken.Add(edge->to, next);

						priority++;

						frontier.Push({ newDist, edge->to }, priority);

					}

				}
				edge = edge->next;
			}
		
	}

	//Pathing

	pi.length = distanceTo[end];
	TArray<int> path;
	int lastNode = end;

	if (tiles[lastNode]->type != 2 && tiles[lastNode]->type != 3)
	{
		tiles[lastNode]->type = 0;
		tiles[lastNode]->protect = true;
	}

	while (lastNode != start)
	{ 
			path.Push(lastNode);

			if (pathTaken.Contains(lastNode))
			{
				lastNode = pathTaken[lastNode];
			}

			else
			{
				pathTaken.Add(lastNode);
				lastNode = start;
			}

			if (tiles[lastNode]->type != 2 && tiles[lastNode]->type != 3)
			{
				tiles[lastNode]->type = 0;
			}

			//path tiles are initially protected: they are set in stone (for now: in future, mutations will be performed)
			tiles[lastNode]->protect = true;
	}

	if (tiles[start]->type != 3 && tiles[start]->type != 2)
	{
		tiles[start]->type = 0;
	}

	tiles[start]->protect = true;

	path.Push(start);

	pi.path = path;

	return pi;
}

void ATileMap::m_GenMaps()
{
	InitialiseMap();

	//RANDOM POINTS SELECTED TO BE VISITED BETWEEN SPAWN AND BOMBS
	//QUADRANT 1: < 200, UNITS < 10
	//QUADRANT 2: < 200, UNITS BETWEEN 10 AND 19
	//QUADRANT 3: >= 200, UNITS < 10
	//QUADRANT 4: >= 200, UNITS BETWEEN 10 AND 19

	int quad1 = 0;
	int quad2 = 0;
	int quad3 = 0;
	int quad4 = 0;
	
	quad1 = UKismetMathLibrary::RandomIntegerInRange(21, 158);
	quad2 = UKismetMathLibrary::RandomIntegerInRange(21, 158);
	quad3 = UKismetMathLibrary::RandomIntegerInRange(221, 358);
	quad4 = UKismetMathLibrary::RandomIntegerInRange(221, 358);

	while (quad1 % length >= 10 || quad1 % length == 0)
	{
		quad1 = UKismetMathLibrary::RandomIntegerInRange((length+1), (size/2) - (length*2) - 2);
	}

	while (quad2 % length < 10 || quad2 % length == length-1)
	{
		quad2 = UKismetMathLibrary::RandomIntegerInRange((length + 1), (size / 2) - (length * 2) - 2);
	}

	while (quad3 % length >= 10 || quad3 % length == 0)
	{
		quad3 = UKismetMathLibrary::RandomIntegerInRange((size/2) + 1, (size) - (length*2) - 2);
	}

	while (quad4 % length < 10 || quad4 % length == length-1)
	{
		quad4 = UKismetMathLibrary::RandomIntegerInRange((size / 2) + 1, (size) - (length*2) - 2);
	}

	//SPAWNS SET SOMEWHERE IN MIDDLE OF TOP AND BOTTOM LAYER
	tiles[spawn1]->type = 3;
	tiles[spawn1]->protect = true;

	tiles[spawn2]->type = 3;
	tiles[spawn2]->protect = true;

	tiles[bomb1]->type = 2;

	tiles[bomb1]->protect = true;

	int prev = 0;

	int randomUnits = UKismetMathLibrary::RandomIntegerInRange((length / 10) + 1, length/2 - length / 10);

	int vertPos = UKismetMathLibrary::RandomIntegerInRange((length / 2) + length/10, (length-2));

	vertPos = vertPos * length;


	while (vertPos + randomUnits == bomb1)
	{
		randomUnits = UKismetMathLibrary::RandomIntegerInRange((length / 10) + 1, length / 2 - length/10);

		vertPos = UKismetMathLibrary::RandomIntegerInRange((length / 2) + length / 10, (length - 2));

		vertPos = vertPos * length;
	}

	bomb2 = randomUnits + vertPos;

	//horizontal border walls
	for (int i = 0; i < length; i++)
	{
		tiles[i]->type = 1;
		tiles[(length * length) - i - 1]->type = 1;

		tiles[i]->protect = true;
		tiles[(length * length) - i - 1]->protect = true;

		m_numWalls++;
	}

	//vertical border walls
	for (int i = 0; i < length; i++)
	{
		tiles[length * i]->type = 1;
		tiles[(length * i) + length - 1]->type = 1;

		tiles[length * i]->protect = true;
		tiles[(length * i) + length - 1]->protect = true;

		m_numWalls++;
	}

	tiles[bomb2]->type = 2;
	tiles[bomb2]->protect = true;

	//Place building between bombs

	FPathInformation b2b = m_Dijsktra(bomb1, bomb2);

	int rand = 0;
	rand = UKismetMathLibrary::RandomIntegerInRange(2, b2b.length);

	if (b2b.path.Num() > 2)
	{
		if (tiles[b2b.path[rand]]->type != 2)
		{
			tiles[b2b.path[rand]]->type = 5;
			m_numWalls++;

			m_BuildingGen(b2b.path[rand]);
		}
	}
	
	prev = 0;

	//Randomly generate buildings
	for (int i = 0; i < size; i++)
	{

		if((tiles[i]->type == 4))
		{ 

			rand = UKismetMathLibrary::RandomIntegerInRange(1, 100);

			while (prev == rand)
			{
				rand = UKismetMathLibrary::RandomIntegerInRange(1, 100);
			}

			prev = rand;

			if (rand <= 15 && m_numWalls < (size/10) * 6)
			{
				tiles[i]->type = 5;
				m_numWalls++;

				m_BuildingGen(i);

			}
		}

	}

	//Dijsktra used to link map locations

	m_Dijsktra(bomb1, quad1);
	m_Dijsktra(bomb2, quad4);
	m_Dijsktra(bomb1, quad3);
	m_Dijsktra(bomb2, quad2);

	//Links to middle zone
	
	m_Dijsktra(quad1, (size / 2 + length / 2));
	
	

	m_Dijsktra(quad4, (size / 2 + length / 2));
	

	m_Dijsktra(spawn1, quad1);
	m_Dijsktra(spawn2, quad4);
	m_Dijsktra(spawn2, quad3);
	m_Dijsktra(spawn1, quad2);

	m_Dijsktra(spawn1, quad3);
	m_Dijsktra(spawn2, quad1);
	m_Dijsktra(spawn2, quad2);
	m_Dijsktra(spawn1, quad4);

	//Randomly placing cover points
	for (int i = 0; i < size; i++)
	{

		rand = UKismetMathLibrary::RandomIntegerInRange(1, 100);

		if (rand <= 30 && (tiles[i]->type == 0 || tiles[i]->type == 4) && m_WallCount(i, false) == 0)
		{
			//ensure tiles not placed against eachother
			if (tiles[i + 1]->type < 6 && tiles[i - 1]->type < 6 && tiles[i + length]->type < 6 && tiles[i - length]->type < 6 && tiles[i + length + 1]->type < 6 && tiles[i + length - 1]->type < 6 && tiles[i - length + 1]->type < 6 && tiles[i - length - 1]->type < 6)
			{

				//ensure tile not placed against too many walls wall

				if (m_RangeScan(4,1, i) >= 6)
				{
					//Large cover only spawns in open spaces
					if (m_WallCount(i, true) == 0 && tiles[i]->type == 4)
					{					
						tiles[i]->type = 7;
						m_coverCount++;
					}

					else
					{
						tiles[i]->type = 6;
						m_coverCount++;
					}
				}

			}

		}

	}

	for (int i = 0; i < size; i++)
	{
		//remove oddities; dead ends, singular walls, singular floors
		if ((tiles[i]->type == 4) && m_WallCount(i, false) >= 3)
		{
			tiles[i]->type = 5;

		}

		else if ((tiles[i]->type == 1 || tiles[i]->type == 5) && m_WallCount(i, false) == 0 && tiles[i]->protect == false)
		{
			tiles[i]->type = 4;
		}


	}

	tiles[bomb1]->protect = true;
	tiles[bomb2]->protect = true;
	tiles[spawn1]->protect = true;
	tiles[spawn2]->protect = true;

	//Keep spawns open

	tiles[spawn1 + 1]->type = 4;
	tiles[spawn1 + length]->type = 4;
	tiles[spawn1 + 1 + length]->type = 4;

	tiles[spawn1 + 1]->protect = true;
	tiles[spawn1 + length]->protect = true;
	tiles[spawn1 + 1 + length]->protect = true;

	tiles[spawn2 - 1]->type = 4;
	tiles[spawn2 - length]->type = 4;
	tiles[spawn2 - 1 - length]->type = 4;

	tiles[spawn2 - 1]->protect = true;
	tiles[spawn2 - length]->protect = true;
	tiles[spawn2 - 1 - length]->protect = true;
}

void ATileMap::m_FitnessFunction()
{
	fitness = 0;

	//Find distances fro mcertain key points and apply fitness appropriately
	FPathInformation bombPath = m_PathLength(bomb1, bomb2);

	//OBJECTIVE DISTANCE
	//BOMB TO BOMB
	if (bombPath.length > (length / 2))
	{
		fitness = fitness + 2;
	}

	else
	{
		fitness = fitness - 2;	//Larger decrease for bombs being too close
	}


	//Check building count

	int count = 0;

	m_coverCount = 0;


	for (int i = 0; i < size; i++)
	{
		if (tiles[i]->type == 1 || tiles[i]->type == 5)
		{
			count++;
		}

		if (tiles[i]->type == 6 || tiles[i]->type == 7)
		{
			m_coverCount++;
		}

	}

	m_numWalls = count;

	count = 0;
	//SIGHTLINE FINDING

	for (int i = 1; i < length-1; i++)
	{
		if(m_SightlineCheck(i, true) >= length/2)
		{
			fitness = fitness - 2;
		}

		else
		{
			fitness++;
		}

		if (m_SightlineCheck(i*length, false) >= length / 2)
		{
			fitness = fitness - 2;
		}
		
		else
		{
			fitness++;
		}
	}

	//FAILED MAPS:
	//Too many walls, too few walls, too much cover, too little cover, bombs in line with eachother
	if (m_numWalls < (size / 10) * 3.5 || m_numWalls > (size/10) * 7 || m_coverCount < 4 || m_coverCount >= length || bomb1%length == bomb2%length)
	{
		fitness = -100;
	}
}

void ATileMap::m_SightlineChange(int i, bool vert, int change)
{
	int tile = i;
	int row = 0;

	//function adds cover to long sightline based on location of 'change' integer
	//Find the sightline start
	while (row < length - 1 && tiles[tile]->type != 4 && tiles[tile]->type != 0 && tiles[tile]->type != 3)
	{
		row++;

		if (vert)
		{
			tile = tile + length;
		}

		else
		{
			tile++;
		}
	}
		
	if (vert)
	{
		tile = tile + (change*length);
	}

	else
	{
		tile = tile + change;
	}

	//Set tile to either cover type depending on space available
	if (i > length && i < size - length - 2 && i % length > 0 && i % length < length - 1)
	{
		if (m_WallCount(tile, true) == 0 && m_RangeScan(6, 1, tile) == 0 && m_RangeScan(7, 1, tile) == 0 && (tiles[tile]->type != 2))
		{
			tiles[tile]->type = 7;
		}

		else
		{
			tiles[tile]->type = 6;
		}
	}

	
}

int ATileMap::m_SightlineCheck(int currTile, bool vert)
{
	int len = 0;
	int row = 0;
	int i = currTile;
	bool block = false;

	//Find empty space to begin scannign for sightline
	while (tiles[i]->type != 4 && tiles[i]->type != 0 && tiles[i]->type != 3 && row < length - 1)
	{
		row = row + 1;

		if (vert)
		{
			i = i + length;
		}

		else
		{
			i++;
		}
	}

	//Check each tile for sightlines
	while (i < size-length-1 && block == false)
	{
		if (tiles[i]->type == 0 || tiles[i]->type == 4 || tiles[i]->type == 3 || tiles[i]->type == 6)
		{
			len = len + 1;

			if (vert)
			{
				i = i + length;
			}

			else
			{
				i++;
			}
		}

		else
		{
			block = true;
		}

	}


	return len ;
}

int ATileMap::m_RangeScan(int type, int range, int pos)
{
	int scanCount = 0;
	//Startscanning from bottom left
	int currTile = pos + length - 1;

	if (currTile > length && currTile < size - length - 2)
	{
		//Scan single tile range 
		for (int j = 0; j < 8; j++)
		{
			if (tiles[currTile]->type == type)
			{
				scanCount++;
			}

			//Move to next tile
			if (j < 2)
			{
				currTile = currTile - length;
			}

			else if (j < 4)
			{
				currTile = currTile + 1;
			}

			else if (j < 6)
			{
				currTile = currTile + length;
			}

			else
			{
				currTile = currTile - 1;
			}


		}

		//Scanning for larger range
		if (range > 1)
		{
			currTile = pos + (length * 2) - 2;

			for (int j = 0; j < 16; j++)
			{
				if (tiles[currTile]->type == type)
				{
					scanCount++;
				}

				//Move to next tile
				if (j < 4)
				{
					currTile = currTile - length;
				}

				else if (j < 8)
				{
					currTile = currTile + 1;
				}

				else if (j < 12)
				{
					currTile = currTile + length;
				}

				else
				{
					currTile = currTile - 1;
				}


			}
		}

	}
	return scanCount;
}

void ATileMap::m_RegenMaps()
{
	int prev = 0;

	int floors = 0;
	int obstacles = 0;
	int quad = 1;
	int xPos = 0;
	int yPos = 0;
	int rand = 0;

	int len = 0;

	//Find sightlines to change
	for (int i = 1; i < length - 1; i++)
	{

		len = m_SightlineCheck(i, true);

		rand = UKismetMathLibrary::RandomIntegerInRange(1, 10);
		//Sightline discoverd, place cover
		if (len > length / 2 && rand < 6)
		{
			rand = UKismetMathLibrary::RandomIntegerInRange(1, len - 1);

			m_SightlineChange(i, true, rand);
		}
	}

	for (int i = 0; i < size; i++)
	{
		//minimise corridors scenearios
		if (tiles[i]->type == 0 || tiles[i]->type == 4)
		{
			if (i > length && i < size - length)
			{
				if (tiles[i + 1]->type == 5 && tiles[i - 1]->type == 5)
				{
				
					bool b = UKismetMathLibrary::RandomBool();

					if (b)
					{
						tiles[i + 1]->type = 4;
					}

					else
					{
						tiles[i - 1]->type = 4;
					}
				
				}

				else if (tiles[i + length]->type == 5 && tiles[i - length]->type == 5)
				{
					bool b = UKismetMathLibrary::RandomBool();

					if (b)
					{
						tiles[i + length]->type = 4;
					}

					else
					{
						tiles[i - length]->type = 4;
					}
				}
				
			}

			if (tiles[i]->type == 0 || tiles[i]->type == 4)
			{
				rand = UKismetMathLibrary::RandomIntegerInRange(1, 100);

				//Chance of cover placing
				if (rand < 20)
				{

					if (m_RangeScan(0, 1, i) + m_RangeScan(4, 1, i) == 8)
					{
						bool b = UKismetMathLibrary::RandomBool();

						if (b)
						{
							tiles[i]->type = 6;
						}

						else
						{
							tiles[i]->type = 7;
						}
					}
				}
			}
		}

		rand = UKismetMathLibrary::RandomIntegerInRange(1, 1000);

		//Mutations
		//Tiles flipped randomly
		if (rand < 20)
		{
			if (tiles[i]->protect == false)
			{
				switch (i)
				{

				case(4):
				{
					tiles[i]->type = 5;
				};	break;


				case(5):
				{
					tiles[i]->type = 4;
				};	break;

				case(6):
				{
					if (m_RangeScan(6, 1, i) > 0)
					{
						tiles[i]->type = 4;
					}

				};	break;

				case(7):
				{
					if (m_RangeScan(7, 1, i) > 0)
					{
						tiles[i]->type = 4;
					}

				};	break;

				}

			}
		}
	}

	for (int i = 0; i < size; i++)
	{
		//remove oddities; dead ends, singular walls, singular floors
		if ((tiles[i]->type == 4) && m_WallCount(i, false) >= 3)
		{
			tiles[i]->type = 5;
			m_numWalls++;

		}

		else if ((tiles[i]->type == 1 || tiles[i]->type == 5) && m_WallCount(i, false) == 0 && tiles[i]->protect == false)
		{
			tiles[i]->type = 4;
			m_numWalls--;
		}

		

	}

	m_FitnessFunction();
}

void ATileMap::m_BuildingGen(int i)
{
	int rand = 0;
	bool direction = 0;
	int depth = 0;

	//MAX BUILDING DIMENSIONS ARE: 
	//LENGTH/5

	if ((m_numWalls < (size / 10) * 7))
	{

		//HORIZONTAL BUILDING EXPANSION

		for (int j = 0; j < length/5; j++)
		{
			rand = UKismetMathLibrary::RandomIntegerInRange(1, 1000);

			if (rand < 800 || depth < 2)
			{
				if ((m_numWalls < (size / 10) * 7) && (i + j) % length < length - 1 && tiles[i + j]->type == 4)
				{
					tiles[i + j]->type = 5;
					m_numWalls++;
					depth++;
				}
			}

			else
			{
				j = length / 5;
			}
		}



		//VERTICAL BUILDING EXPANSION

			
		rand = UKismetMathLibrary::RandomIntegerInRange(1, length);

		for (int j = 0; j < rand; j++)
		{
			for (int k = 0; k < depth; k++)
			{
				if ((i + k) + (length * j) < size && (i + k) + (length * j) > 0)
				{
					if (tiles[(i + k) + (length * j)]->type == 4)
					{
						tiles[(i + k) + (length * j)]->type = 5;
					}
				}
	
			}
				
		}
	}
}



int ATileMap::m_ConvertMap(int tileNum)
{

	return tiles[tileNum]->type;
	
}

int ATileMap::m_WallCount(int i, bool diagonal)
{
	int walls = 0;

	//Count number of walls surrounding a given tile
	if ((i + 1) < size && (i+1) % length != 0)
	{
		if (tiles[i + 1]->type == 1 || tiles[i+1]->type == 5)
		{
			walls++;
		}
	}

	if ((i - 1) >= 0 && (i-1) % length != length - 1)
	{
		if (tiles[i - 1]->type == 1 || tiles[i - 1]->type == 5)
		{
			walls++;
		}
	}

	if (i+length < size)
	{
		if (tiles[i + length]->type == 1 || tiles[i + length]->type == 5)
		{
			walls++;
		}
	}

	if (i - length > 0)
	{
		if (tiles[i - length]->type == 1 || tiles[i - length]->type == 5)
		{
			walls++;
		}
	}

	if (diagonal)
	{
		if ((i + 1 + length) < size && (i + 1 + length) % length != 0)
		{
			if (tiles[i + 1 + length]->type == 1 || tiles[i + 1 + length]->type == 5)
			{
				walls++;
			}
		}

		if ((i - 1 + length) >= 0 && (i - 1 + length) % length != length - 1)
		{
			if (tiles[i - 1 + length]->type == 1 || tiles[i - 1 + length]->type == 5)
			{
				walls++;
			}
		}

		if (i + length + 1 < size)
		{
			if (tiles[i + length + 1]->type == 1 || tiles[i + length + 1]->type == 5)
			{
				walls++;
			}
		}

		if (i - length + 1 > 0)
		{
			if (tiles[i - length + 1]->type == 1 || tiles[i - length + 1]->type == 5)
			{
				walls++;
			}
		}
	}

	return walls;
}

FPathInformation ATileMap::m_PathLength(int start, int end)
{
	//Dijsktra algorithm; this one does NOT carve out space, and instead finds direct distance from an object
	FPathInformation fp;

	TMap<int, int> distanceTo;
	TMap<int, int> pathTaken;
	TMap<int, bool> visited;

	PriorityQueue<TPair<int, int>> frontier;
	int priority = 1;

	distanceTo.Add(start, 0);
	frontier.Push({ 0, start }, priority);

	for (int i = 0; i < size; i++)
	{
		visited.Add(i, false);

		if (i != start)
		{
			distanceTo.Add(i, INT_MAX);
		
		}
	}

	int i = 0;

	while (frontier.IsEmpty() == false)
	{
		TPair nextPair = frontier.Pop();
		int next = nextPair.Value;

		if (visited[next]) continue;

		visited.Add(next, true);

		FTiles* edge = tiles[next];

		while (edge)
		{
			int newDist = (distanceTo[next] + edge->weight);
			if (distanceTo.Contains(edge->to))
			{
				if (newDist < distanceTo[edge->to])
				{
					distanceTo.Add(edge->to, newDist);

					pathTaken.Add(edge->to, next);

					priority++;

					frontier.Push({ newDist, edge->to }, priority);

				}

			}
			edge = edge->next;
		}

	}

		//Pathing

	fp.length = distanceTo[end];
	TArray<int> path;
	int lastNode = end;

	while (lastNode != start)
	{
		path.Push(lastNode);

		if (pathTaken.Contains(lastNode))
		{
			lastNode = pathTaken[lastNode];
		}

		else
		{
			pathTaken.Add(lastNode);
			lastNode = start;
		}

		//path tiles are initially protected: they are set in stone (for now: in future, mutations will be performed)

	}

	path.Push(start);

	fp.path = path;
	fp.length = path.Num();

	return fp;

}

int ATileMap::m_StandoffTiles(int tileNum)
{
	return standoff[tileNum];
}

int ATileMap::m_LDNDocksTiles(int tileNum)
{
	return londonDocks[tileNum];
}



