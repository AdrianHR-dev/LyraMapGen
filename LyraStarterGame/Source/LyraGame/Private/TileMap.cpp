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

	rand = UKismetMathLibrary::RandomIntegerInRange((length * length) - (2 * length) + 1, (length * length) - length - 1);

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
	bomb2 = 0;

	randomUnits = UKismetMathLibrary::RandomIntegerInRange(1, length/2);

	vertPos = UKismetMathLibrary::RandomIntegerInRange((length / 2) - 2, (length / 2) + 2);

	vertPos = vertPos * length;

	bomb1 = randomUnits + vertPos;

	tiles[bomb1]->type = 2;

	randomUnits = UKismetMathLibrary::RandomIntegerInRange(length/2, length);

	vertPos = UKismetMathLibrary::RandomIntegerInRange((length / 2) - 2, (length / 2) + 2);

	bomb2 = randomUnits + vertPos;

	tiles[bomb2]->type = 2;

	for (int i = 0; i < 2; i++)
	{
		//Calculate a random central location to place bomb 
		while (bomb1 % 20 == randomUnits || randomUnits == 0 || randomUnits == 20)
		{
			randomUnits = UKismetMathLibrary::RandomIntegerInRange(1, length-1);
		}

		//Units determines range on horixontal axis;

		//Length determine range on vertical axis; middle range of map

		vertPos = UKismetMathLibrary::RandomIntegerInRange((length/2) - 2, (length/2) + 2);
	
		vertPos = vertPos * 20;

		int finalPos = randomUnits + vertPos;

		if (i == 0)
		{
			bomb1 = finalPos;
		}

		else
		{
			bomb2 = finalPos;
		}

		tiles[finalPos]->type = 2;
	

	}
}

FPathInformation ATileMap::Dijsktra(int start, int end)
{
	FPathInformation pi;

	TMap<int, int> distanceTo;
	TMap<int, int> pathTaken;
	TMap<int, bool> visited;

	PriorityQueue<TPair<int, int>> frontier;
	int priority = 1;

	//distanceTo[start] = 0;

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

	while (frontier.IsEmpty() == false && i < 100)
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

					if (edge->to == end)
					{

						i = 100;
					}
				}
				edge = edge->next;
			}
		
	}

	//Pathing

	pi.length = distanceTo[end];
	TArray<int> path;
	int lastNode = end;

	tiles[lastNode]->type = 0;

	tiles[lastNode]->protect = true;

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
	
	quad1 = UKismetMathLibrary::RandomIntegerInRange(20, 199);
	quad2 = UKismetMathLibrary::RandomIntegerInRange(20, 199);
	quad3 = UKismetMathLibrary::RandomIntegerInRange(200, 379);
	quad4 = UKismetMathLibrary::RandomIntegerInRange(200, 379);

	while (quad1 % length >= 10)
	{
		quad1 = UKismetMathLibrary::RandomIntegerInRange(20, 199);
	}

	while (quad2 % length < 10)
	{
		quad2 = UKismetMathLibrary::RandomIntegerInRange(20, 199);
	}

	while (quad3 % length >= 10)
	{
		quad3 = UKismetMathLibrary::RandomIntegerInRange(200, 379);
	}

	while (quad4 % length < 10)
	{
		quad4 = UKismetMathLibrary::RandomIntegerInRange(200, 379);
	}

	////Random points paired
	Dijsktra(spawn1, quad1);
	Dijsktra(quad1, bomb1);

	Dijsktra(spawn1, quad2);
	Dijsktra(quad2, bomb1);

	Dijsktra(spawn2, quad3);
	Dijsktra(quad3, bomb2);

	Dijsktra(spawn2, quad4);
	Dijsktra(quad4, bomb2);

	Dijsktra(quad3, quad4);
	Dijsktra(quad1, quad2);
	Dijsktra(quad1, quad3);
	Dijsktra(quad2, quad4);

	//// disjktra test to bombs from spawn 1

	Dijsktra(spawn1, bomb1);

	Dijsktra(spawn1, bomb2);

	// disjktra test to bombs from spawn 2

	Dijsktra(spawn2, bomb1);

	Dijsktra(spawn2, bomb2);

	//SPAWNS SET SOMEWHERE IN MIDDLE OF TOP AND BOTTOM LAYER
	tiles[spawn1]->type = 3;

	tiles[spawn2]->type = 3;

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
		tiles[length*i]->type = 1;
		tiles[(length*i) + length - 1]->type = 1;

		tiles[length * i]->protect = true;
		tiles[(length * i) + length - 1]->protect = true;
	}

	for (int i = 0; i < size; i++)
	{

		if (i == bomb1 || i == bomb2)
		{
			tiles[i]->type = 2;
		}
	}

}

void ATileMap::m_FitnessFunction()
{
	bool visible = true;

	//FIND PATHS TO BOMB

	FPathInformation bombRoute = Dijsktra(bomb1, bomb2);

	if (bombRoute.length > length)
	{
		fitness = fitness + 1000;
	}

	else if (bombRoute.length > length/2)
	{
		fitness = fitness + 500;
	}

	else
	{
		fitness = fitness - 1500;
	}

	//Are spawns visible from eachother?
	for (int i = 0; i < length; i++)
	{
		if (tiles[spawn1 + length]->type == 1)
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
		fitness = fitness - 500;
	}

	//Check for dead ends

	for (int i = 0; i < length * length; i++)
	{
		if (tiles[i]->type == 0 || tiles[i]->type == 4 || tiles[i]->type == 2)
		{

			if (m_WallCount(i) >= 3)
			{
				fitness = fitness - (10 * (length*length));
			}

			else
			{
				fitness = fitness + 10;
			}
		}

		if (tiles[i]->type == 2)
		{
			if (m_WallCount(i) >= 3)
			{
				fitness = fitness - (10*(length*length));
			}
			
			else
			{
				fitness = fitness + 10;
			}
		}
	}

}

void ATileMap::m_RegenMaps()
{
	//Possible update for each tile
	for (int i = 0; i < length * length; i++)
	{
		int rand = UKismetMathLibrary::RandomIntegerInRange(1, 1000);

		if (rand < 5 && tiles[i]->type == 4)
		{
			tiles[i]->type = 1;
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

	if(tile < (length*length) - (length) - 1)

	if (tiles[tile + length]->type == 1)
	{
		walls++;
	}

	return walls;

}

