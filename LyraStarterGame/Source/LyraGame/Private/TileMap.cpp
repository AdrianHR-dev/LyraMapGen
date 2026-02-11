// Fill out your copyright notice in the Description page of Project Settings.


#include "TileMap.h"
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

void ATileMap::InitialiseMap(FEdges e[])
{
	size = length * length;
	int numEdges = 760;

	//Create null tiles
	for (int i = 0; i < size; i++)
	{
		tiles[i] = nullptr;
	}

	//Link tiles to edges
	for (int i = 0; i < numEdges; i++)
	{
		tiles[e[i].from] = getAdjacencyList(e[i].to, e[i].weight, tiles[e[i].from]);
	}

	//SPACE FOR CUSTOMISING TILES HERE

	//SPAWN BOMBS IN RANDOM FAIRLY CENTRAL LOCATIONS
	int randomNum = 0;

	for (int i = 0; i < 2; i++)
	{
		//Calculate a random central location to place bomb 

		randomNum = UKismetMathLibrary::RandomInteger(80);

		randomNum = randomNum + 160;

		tiles[randomNum]->type = 2;

		if (i == 0)
		{
			bomb1 = randomNum;
		}

		else
		{
			bomb2 = randomNum;
		}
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

	while (frontier.IsEmpty() == false && i < 100)
	{
		TPair nextPair = frontier.Pop();

		int next = nextPair.Value;

		if (visited[next]) continue;
		visited[next] = true;

		visited.Add(next, true);
		
		FTiles* edge = tiles[next];

		while (edge)
		{
			int newDist = (distanceTo[next] + edge->weight);

			if(newDist < distanceTo[edge->to])
			{

			//distanceTo[edge->to] = newDist;
			distanceTo.Add(edge->to, newDist);

			//pathTaken[edge->to] = next;
			pathTaken.Add(edge->to, next);
			
			priority++;

			frontier.Push({ newDist, edge->to }, priority);

			}

			edge = edge->next;
		}


		i = i + 1;
	}

	//Pathing

	pi.length = distanceTo[end];
	TArray<int> path;
	int lastNode = end;

	while (lastNode != start)
	{
		path.Push(lastNode);
		lastNode = pathTaken[lastNode];

		if (tiles[lastNode]->type != 2)
		{
			tiles[lastNode]->type = 0;
		}
	}

	path.Push(start);

	pi.path = path;

	return pi;
}

void ATileMap::m_GenMaps()
{
	FEdges edges[760];

	//HORIZONTAL EDGES

	//this takes us to 360 edges
	for (int i = 0; i < length; i++)
	{
		int sets = i * length - 1;

		for (int j = 0; j < length; j++)
		{
			edges[j + (sets)] = { j + sets, (j + sets) + 1, 1 };
		}
	}

	//VERTICAL EDGES

	//remember to add number of edges already registered to edges to account for horizontal number
	for (int i = 0; i < length; i++)
	{
		int sets = i * length;

		for (int j = 0; j < length; j++)
		{
			edges[360 + (j + sets)] = { j + sets, (j + sets) + length, 1 };
		}
	}

	InitialiseMap(edges);

	// disjktra test to bombs from spawn 1

	GEngine->AddOnScreenDebugMessage(-1, 15.0f, FColor::Yellow, FString::Printf(TEXT("Bomb 1: %i"), bomb1));

	Dijsktra(21, 70);
	//Dijsktra(length+1, bomb2);

	////dijkstra test from bombs to spawn 2
	//Dijsktra(bomb1, ((length * length) - length - 2));
	//Dijsktra(bomb2, ((length * length) - length - 2));

	////Dijsktra test from spawn to spawn
	//Dijsktra(length + 1, ((length * length) - length - 2));

	//Bomb to bomb pathing
	/*if (bomb1 < bomb2)
	{
		Dijsktra(bomb1, bomb2);
	}

	else
	{
		Dijsktra(bomb2, bomb1);
	}*/
	
	//SPAWNS SET
	tiles[length + 1]->type = 3;
	tiles[(length * length) - length - 2]->type = 3;
}

int ATileMap::m_ConvertMap(int tileNum)
{
	return tiles[tileNum]->type;
}

