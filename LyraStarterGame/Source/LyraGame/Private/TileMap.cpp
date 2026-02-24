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

	//Set spawns
	int rand = UKismetMathLibrary::RandomIntegerInRange(length + 1, length * 2 - 2);

	spawn1 = rand;

	rand = UKismetMathLibrary::RandomIntegerInRange((length * length) - (2 * length) + 1, (length * length) - length - 2);

	while (rand == spawn1)
	{
		rand = UKismetMathLibrary::RandomIntegerInRange((length * length) - (2 * length) + 2, (length * length) - length - 2);
	
	}

	spawn2 = rand;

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
	//remember to add number of edges already registered to edges ()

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

	size = length * length;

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
	int randomUnits = 0;
	int vertPos = 0;
	bomb1 = 0;

	randomUnits = UKismetMathLibrary::RandomIntegerInRange(1, (length/2) - 1);

	vertPos = UKismetMathLibrary::RandomIntegerInRange((length / 2) - 2, (length / 2) + 2);

	vertPos = vertPos * length;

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
	
	quad1 = UKismetMathLibrary::RandomIntegerInRange(21, 198);
	quad2 = UKismetMathLibrary::RandomIntegerInRange(21, 198);
	quad3 = UKismetMathLibrary::RandomIntegerInRange(201, 378);
	quad4 = UKismetMathLibrary::RandomIntegerInRange(201, 378);

	while (quad1 % length >= 10 || quad1 % length == 0)
	{
		quad1 = UKismetMathLibrary::RandomIntegerInRange((length+1), (length*length/2) - 2);
	}

	while (quad2 % length < 10 || quad2 % length == length-1)
	{
		quad2 = UKismetMathLibrary::RandomIntegerInRange((length + 1), (length * length / 2) - 1);
	}

	while (quad3 % length >= 10 || quad3 % length == 0)
	{
		quad3 = UKismetMathLibrary::RandomIntegerInRange((length*length/2) + 1, (length*length) - length - 2);
	}

	while (quad4 % length < 10 || quad4 % length == length-1)
	{
		quad4 = UKismetMathLibrary::RandomIntegerInRange((length * length / 2) + 1, (length * length) - length - 2);
	}

	////Random points paired
	m_Dijsktra(spawn1, quad1);
	m_Dijsktra(quad1, bomb1);

	m_Dijsktra(spawn1, quad2);
	m_Dijsktra(quad2, bomb1);

	m_Dijsktra(spawn1, quad3);
	m_Dijsktra(quad3, bomb1);

	m_Dijsktra(spawn1, quad4);
	m_Dijsktra(quad4, bomb1);

	m_Dijsktra(quad3, quad4);
	m_Dijsktra(quad1, quad2);
	m_Dijsktra(quad1, quad3);
	m_Dijsktra(quad2, quad4);


	m_Dijsktra(spawn2, quad1);
	m_Dijsktra(quad1, bomb2);

	m_Dijsktra(spawn2, quad2);
	m_Dijsktra(quad2, bomb2);

	m_Dijsktra(spawn2, quad3);
	m_Dijsktra(quad3, bomb2);

	m_Dijsktra(spawn2, quad4);
	m_Dijsktra(quad4, bomb2);

	//SPAWNS SET SOMEWHERE IN MIDDLE OF TOP AND BOTTOM LAYER
	tiles[spawn1]->type = 3;
	tiles[spawn1]->protect = true;

	tiles[spawn2]->type = 3;
	tiles[spawn2]->protect = true;

	tiles[bomb1]->type = 2;

	tiles[bomb1]->protect = true;

	int prev = 0;

	int randomUnits = UKismetMathLibrary::RandomIntegerInRange(length / 2, length - 2);

	int vertPos = UKismetMathLibrary::RandomIntegerInRange((length / 2) - 2, (length / 2) + 2);

	vertPos = vertPos * length;

	while ((vertPos + randomUnits) % length == length - 1 || vertPos + randomUnits == bomb1)
	{
		randomUnits = UKismetMathLibrary::RandomIntegerInRange(length / 2, length - 2);

		vertPos = UKismetMathLibrary::RandomIntegerInRange((length / 2) - 2, (length / 2) + 2);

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
	}

	//vertical border walls
	for (int i = 0; i < length; i++)
	{
		tiles[length * i]->type = 1;
		tiles[(length * i) + length - 1]->type = 1;

		tiles[length * i]->protect = true;
		tiles[(length * i) + length - 1]->protect = true;
	}

	tiles[bomb2]->type = 2;
	tiles[bomb2]->protect = true;


	//m_Dijsktra(bomb1, spawn1);
	//m_Dijsktra(bomb2, spawn1);
	//m_Dijsktra(bomb1, spawn2);
	//m_Dijsktra(bomb2, spawn2);

	for (int i = 0; i < size; i++)
	{
		if (tiles[i]->type == 4)
		{
			tiles[i]->type = 1;
		}
	}

	for (int i = 0; i < size; i++)
	{
		if (tiles[i]->type == 0)
		{
			if (tiles[i + 1]->type == 1 && tiles[i + 1]->protect != true)
			{
				tiles[i + 1]->type = 4;
			}

			if (tiles[i - 1]->type == 1 && tiles[i - 1]->protect != true)
			{
				tiles[i - 1]->type = 4;
			}

			if (tiles[i + length]->type == 1 && tiles[i + length]->protect != true)
			{
				tiles[i + length]->type = 4;
			}

			if (tiles[i - length]->type == 1 && tiles[i - length]->protect != true)
			{
				tiles[i - length]->type = 4;
			}
		}
		
	}
}

void ATileMap::m_FitnessPass1()
{
	fitness = 0;

	//Find distances fro mcertain key points and apply fitness appropriately
	FPathInformation bombPath = m_PathLength(bomb1, bomb2);

	FPathInformation s1b1 = m_PathLength(spawn1, bomb1);
	FPathInformation s1b2 = m_PathLength(spawn1, bomb2);

	FPathInformation s2b1 = m_PathLength(spawn2, bomb1);
	FPathInformation s2b2 = m_PathLength(spawn2, bomb2);

	FPathInformation s2s = m_PathLength(spawn1, spawn2);

	fitness = fitness + bombPath.length;

	fitness = fitness + s1b1.length;
	fitness = fitness + s1b2.length;
	fitness = fitness + s2b1.length;
	fitness = fitness + s2b2.length;

	if (s2s.length > length + length / 5)
	{
		fitness = fitness + 10;
	}

	if (m_PathCount(bomb1) < 2)
	{
		fitness = 0;
	}

	if (m_PathCount(bomb2) < 2)
	{
		fitness = 0;
	}

	//Check bombs are not in direct line of a spawn
}

void ATileMap::m_FitnessFunction()
{
	//fitness reset
	fitness = 0;

	bool visible = true;

	//Are spawns visible from eachother? are bombs visible from spawns?
	for (int i = 0; i < length-1; i++)
	{
		if (tiles[spawn1 + length]->type == 1 || tiles[spawn1 + length]->type == 2)
		{
			visible = false;
		}
	}

	//Decrease if spawns visible
	if (!visible)
	{
		fitness = fitness + 100;
	}

	else
	{
		//fitness = fitness - 100;
	}

	//Var for calculating accesible percentage of map; should be approx. 40% inaccessible with leeway
	//Remember; outer walls already make approx. 19% of map inaccessible
	int numWalls = 0;

	//Check for dead ends around floors or bombs, or for singular building blocks

	for (int i = 0; i < length * length; i++)
	{
		if (tiles[i]->type == 0 || tiles[i]->type == 4)
		{

			if (m_WallCount(i) >= 3)
			{
				//fitness = fitness - (10 * (length));
			}


			else
			{
				fitness = fitness + 10;
			}
		}

		if (tiles[i]->type == 2)
		{
			m_BombChecks(i);
		}

		if (tiles[i]->type == 1)
		{
			numWalls++;

			//Building check on tiles that are not outer walls
			if ((i%length != 0 && i%length != length-1) && (i > length-1 && i < (length*length) - length))
			{
				m_BuildingCheck(i);
			}
		}
	}


	//Accessible map range calced here + fitness val applied
	m_WallRatio(numWalls);
	
}

void ATileMap::m_WallRatio(int numWalls)
{
	float wallsRatio = numWalls / (length * length);

	if (wallsRatio >= .35 && wallsRatio <= .50)
	{
		fitness = fitness + 10000;
		m_successfulRatio = true;
	}

	else if ((wallsRatio < .35 && wallsRatio >= .20) || (wallsRatio > .50 && wallsRatio <= .55))
	{
		fitness = fitness + 5000;
		m_successfulRatio = true;
	}

	else
	{
		fitness = fitness - 10000;
	}
}

void ATileMap::m_BombChecks(int i)
{

	//Check cover from bomb in each direction (should be 2 - 6 seperations each way)
	
	TArray<int> tileNums;
	int numWalls = 0;
	//UPWARDS

	for (int j = i; j > length; j = j - length)
	{
		if (tiles[j]->type == 1)
		{
			numWalls++;
			tileNums.Add(j);
		}
	}

	if (numWalls >= 2 && numWalls <= 6)
	{
		fitness = fitness + 1000;

		for (int j = 0; j < tileNums.Num(); j++)
		{
			tiles[tileNums[j]]->protect = true;
		}
	}

	else
	{
		//fitness = fitness - 1000;
	}

	tileNums.Empty();
	numWalls = 0;

	//DOWNWARDS

	for (int j = i; j < (length*length) - length; j = j + length)
	{
		if (tiles[j]->type == 1)
		{
			numWalls++;
			tileNums.Add(j);
		}
	}

	if (numWalls >= 2 && numWalls <= 6)
	{
		fitness = fitness + 1000;
		for (int j = 0; j < tileNums.Num(); j++)
		{
			tiles[tileNums[j]]->protect = true;
		}
	}


	else
	{
		//fitness = fitness - 1000;
	}

	tileNums.Empty();
	numWalls = 0;

	//LEFTWARDS

	for (int j = i; j%length > 0; j--)
	{
		if (tiles[j]->type == 1)
		{
			numWalls++;
			tileNums.Add(j);
		}
	}

	if (numWalls >= 2 && numWalls <= 6)
	{
		fitness = fitness + 1000;
		for (int j = 0; j < tileNums.Num(); j++)
		{
			tiles[tileNums[j]]->protect = true;
		}
	}


	else
	{
		//fitness = fitness - 1000;
	}

	tileNums.Empty();
	numWalls = 0;

	//RIGHTWARDS

	for (int j = i; j % length < length-2; j++)
	{
		if (tiles[j]->type == 1)
		{
			numWalls++;
			tileNums.Add(j);
		}
	}

	if (numWalls >= 2 && numWalls <= 6)
	{
		fitness = fitness + 1000;
		for (int j = 0; j < tileNums.Num(); j++)
		{
			tiles[tileNums[j]]->protect = true;
		}
	}


	else
	{
		//fitness = fitness - 1000;
	}
	
	tileNums.Empty();
	numWalls = 0;
	
}

void ATileMap::m_BuildingCheck(int i)
{

	//Wall should be next to other tiles of type wall
	if (m_WallCount(i >= 2))
	{
		fitness = fitness + 10;
	}
	//Space here for calculating building size

}

void ATileMap::m_RegenMaps()
{
	int prev = 0;

	//Possible update for each tile
	for (int i = 0; i < length * length; i++)
	{
	
		int rand = UKismetMathLibrary::RandomIntegerInRange(1, 100);

		while (prev == rand)
		{
			rand = UKismetMathLibrary::RandomIntegerInRange(1, 100);
		}

		//Flip tile
		if (rand <= 20 && tiles[i]->protect == false)
		{
			if (tiles[i]->type == 1 && rand <= 10)
			{
				tiles[i]->type = 4;
			}

			else if (tiles[i]->type == 4)
			{
				tiles[i]->type = 1;
			}
		}

		prev = rand;

		//Check for oddities
		if (tiles[i]->type == 4 && m_WallCount(i) == 4 && tiles[i]->protect == false)
		{
			tiles[i]->type = 1;
		}

		else if (tiles[i]->type == 1 && m_WallCount(i) <= 1 && tiles[i]->protect == false)
		{
			tiles[i]->type = 4;
		}
	}

	m_FitnessFunction();
}

int ATileMap::m_ConvertMap(int tileNum)
{

	return tiles[tileNum]->type;
	
}

int ATileMap::m_WallCount(int tile)
{
	int walls = 0;

	//First if statement checks to ensure following if doesnt call nullptr
	if (tile % 20 != 19)
	{
		//Count walls surrounding current tile
		if (tiles[tile + 1]->type == 1)
		{
			walls++;
		}
	}

	if (tile % 20 > 0)
	{
		if (tiles[tile - 1]->type == 1)
		{
			walls++;
		}
	}

	if (tile > length)
	{
		if (tiles[tile - length]->type == 1)
		{
			walls++;
		}
	}

	if (tile < (length * length) - (length)-1)

	{
		if (tiles[tile + length]->type == 1)
		{
			walls++;
		}
	}

	return walls;

}

int ATileMap::m_PathCount(int tile)
{
	int paths = 0;

	//First if statement checks to ensure following if doesnt call nullptr
	if (tile % 20 != 19)
	{
		//Count walls surrounding current tile
		if (tiles[tile + 1]->type == 0)
		{
			paths++;
		}
	}

	if (tile % 20 > 0)
	{
		if (tiles[tile - 1]->type == 0)
		{
			paths++;
		}
	}

	if (tile > length)
	{
		if (tiles[tile - length]->type == 0)
		{
			paths++;
		}
	}

	if (tile < (length * length) - (length)-1)

	{
		if (tiles[tile + length]->type == 0)
		{
			paths++;
		}
	}

	return paths;

}

FPathInformation ATileMap::m_PathLength(int start, int end)
{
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


