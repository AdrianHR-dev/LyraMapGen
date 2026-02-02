// Fill out your copyright notice in the Description page of Project Settings.


#include "GenMap.h"
#include "map"
#include "queue"
#include "Kismet/KismetMathLibrary.h"

TileMap::TileMap(Edge edges[], int numEdges, int numTiles)
{
	size = numTiles;

	for (int i = 0; i < size; i++)
	{
		tiles[i] = nullptr;
	}

	for (int j = 0; j < numEdges; j++)
	{
		tiles[edges[j].from] = getAdjacencyList(edges[j].to, edges[j].weight, tiles[edges[j].from]);
	}
}

PathInformation TileMap::Dijkstra(int start, int end)
{
	//std::priority_queue <TPair<int, int>, std::vector<TPair<int, int>>, TGreater<TPair<int, int>>> frontier;

	std::priority_queue<std::pair<int, int>, std::vector<std::pair<int, int>>, std::greater<std::pair<int, int>>> frontier;

	TMap<int, int> distanceTo;
	TMap<int, int> pathTaken;
	TMap<int, bool> visited;

	distanceTo[start] = 0;
	//frontier.push({0 ,start});

	//for (int i = 0; i < size; i++)
	//{
	//	visited[i] = false;
	//	if (i != start)
	//	{
	//		distanceTo[i] = INT_MAX;
	//	}
	//}

	//while (!frontier.empty())
	//{
	//	int next = frontier.top().second;
	//	frontier.pop();

	//	if (visited[next]) continue;
	//	visited[next] = true;
	//	Tile* edge = tiles[next];

	//	while (edge)
	//	{
	//		int newDist = distanceTo[next] + edge->weight;

	//		if (newDist < distanceTo[edge->to])
	//		{
	//			distanceTo[edge->to] = newDist;
	//			pathTaken[edge->to] = next;
	//			frontier.push({newDist, edge->to});
	//		}

	//		edge = edge->next;

	//	}
	//}

	PathInformation p;

	//p.length = distanceTo[end];
	//std::stack<int> path;
	//int lastNode = end;

	//while (lastNode != start)
	//{
	//	path.push(lastNode);
	//	lastNode = pathTaken[lastNode];
	//}

	//path.push(start);
	//p.path = path;

	return p;
}


// Sets default values
AGenMap::AGenMap()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AGenMap::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AGenMap::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void AGenMap::InitMap()
{
	// Generate a random tile map
	int numBombs = 0;
	bool tilePlaced = false;
	int bomgRange = length/2;

	//Fill arrays
	m_tileMap.SetNum(length);

	for (int i = 0; i < length; i++)
	{
		m_tileMap[i].SetInnerNum(breadth);
	}

	//SET OUTER WALL AND BOMBS INITIALLY
	for (int i = 0; i < length; i++)
	{
		for (int j = 0; j < breadth; j++)
		{
			//All tiles except spawns and borders to be initialised as unprotected
			m_tileMap[i].GetTileAt(j)->SetProtect(false);

			//PLACE WALLS
			if (i == 0 || j == 0 || i == breadth - 1 || j == breadth - 1)
			{
				//Outer wall set and protected
				m_tileMap[i].GetTileAt(j)->SetType(1);
				m_tileMap[i].GetTileAt(j)->SetProtect(true);
			}

		}
	}

	//SPAWN BOMBS IN RANDOM CENTRAL LOCATIONS
	int randomNum = 0;
	int rand2 = 0;

	for (int i = 0; i < 2; i++)
	{
		//Calculate a random central location to place bomb
		randomNum = UKismetMathLibrary::RandomInteger((length/2)) + ((length / 4 ));
		rand2 = UKismetMathLibrary::RandomInteger((length / 2)) + ((length/4));

		m_tileMap[randomNum].GetTileAt(rand2)->SetType(2);
		m_tileMap[randomNum].GetTileAt(rand2)->SetProtect(true);

		UE_LOG(LogTemp, Warning, TEXT("Bomb placed."));
	}


	//SET SPAWNS (map currently hardcoded)
	m_tileMap[1].GetTileAt(1)->SetType(3);
	m_tileMap[1].GetTileAt(1)->SetProtect(true);

	m_tileMap[breadth - 2].GetTileAt(breadth - 2)->SetType(3);
	m_tileMap[breadth - 2].GetTileAt(breadth - 2)->SetProtect(true);

	//For each tile, randomise tile type
	for (int i = 0; i < length; i++)
	{
		for (int j = 0; j < breadth; j++)
		{
			if (m_tileMap[i].GetTileAt(j)->GetProtect() == false)
			{
				tilePlaced = false;

				while (tilePlaced == false)
				{
					randomNum = UKismetMathLibrary::RandomInteger(100) + 1;

					if (randomNum <= 25)
					{
						tilePlaced = true;
						m_tileMap[i].GetTileAt(j)->SetType(1);
					}

					else
					{
						tilePlaced = true;
						m_tileMap[i].GetTileAt(j)->SetType(0);
					}

				}
			}
		}
	}

	//All tiles initially protected; protection removed based on fit func resolution
	for (int i = 0; i < length; i++)
	{
		for (int j = 0; j < breadth; j++)
		{
			m_tileMap[i].GetTileAt(j)->SetProtect(true);
		}
	}

}

void AGenMap::RegenMap()
{
	int randomNum = 0;
	int numBombs = 0;
	bool tilePlaced = false;

	//SET OUTER WALL INITIALLY
	for (int i = 0; i < length; i++)
	{
		for (int j = 0; j < breadth; j++)
		{

			//Spawn walls
			if (i == 0 || j == 0 || i == length-1 || j == breadth-1)
			{
				//Outer wall set and protected
				m_tileMap[i].GetTileAt(j)->SetType(1);
				m_tileMap[i].GetTileAt(j)->SetProtect(true);

			}
		}

	
	}

	//SET SPAWNS 
	m_tileMap[1].GetTileAt(1)->SetType(3);
	m_tileMap[1].GetTileAt(1)->SetProtect(true);

	m_tileMap[length-2].GetTileAt(breadth-2)->SetType(3);
	m_tileMap[length-2].GetTileAt(breadth-2)->SetProtect(true);

	//For each tile, randomise tile type
	for (int i = 0; i < length; i++)
	{
		for (int j = 0; j < breadth; j++)
		{
			if (m_tileMap[i].GetTileAt(j)->GetProtect() == false)
			{
				tilePlaced = false;

				while (tilePlaced == false)
				{
					randomNum = UKismetMathLibrary::RandomInteger(100) + 1;

					if (randomNum <= 30)
					{
						tilePlaced = true;
						m_tileMap[i].GetTileAt(j)->SetType(1);
					}

					else
					{
						tilePlaced = true;
						m_tileMap[i].GetTileAt(j)->SetType(0);
					}

				}


			}
		}
	}

	for (int i = 0; i < length; i++)
	{
		for (int j = 0; j < breadth; j++)
		{
			//All tiles except spawns and borders to be initialised as unprotected
			if(m_tileMap[i].GetTileAt(j)->GetType() == 2)
			{
				numBombs++;
			}
		
		}
	}
}

int AGenMap::FitnessFunction()
{
	fitness = 1;
	int bombCount = 0;
	int spawnCount = 0;

	for (int i = 0; i < length; i++)
	{
		for (int j = 0; j < breadth; j++)
		{
			//All tiles protected before selecting tiles to replace

			//Identify tile to replace
			if (fitness != 0)
			{
				switch (m_tileMap[i].GetTileAt(j)->GetType())
				{

				case(1):
				{
					WallRules(i, j);
				};	break;

				case(2):
				{
					BombRules(i, j);
					bombCount = bombCount + 1;
				};	break;


				case(3):
				{
					SpawnRules(i, j);
				};	break;

				}
			}
		}
	}

	for (int i = 0; i < length; i++)
	{
		for (int j = 0; j < breadth; j++)
		{
			//protect bombs
			if (m_tileMap[i].GetTileAt(j)->GetType() == 2)
			{
				m_tileMap[i].GetTileAt(j)->SetProtect(true);
			}
			
		}
	}

	if (bombCount != 2)
	{
		fitness = 0;
	}

	return fitness;
}

int AGenMap::WallCount(int x, int y)
{
	//Count walls surrounding tile
	int count = 0;

	if (m_tileMap[x].GetTileAt(y - 1)->GetType() == 1)
	{
		count = count + 1;
	}

	if (m_tileMap[x - 1].GetTileAt(y)->GetType() == 1)
	{
		count = count + 1;
	}

	if (m_tileMap[x + 1].GetTileAt(y)->GetType() == 1)
	{
		count = count + 1;
	}

	if (m_tileMap[x].GetTileAt(y + 1)->GetType() == 1)
	{
		count = count + 1;
	}



	return count;

}

void AGenMap::BombRules(int x, int y)
{
	int walls = WallCount(x, y);

	//If tile surrounded by too many walls, fitness is 0, tiles unprotected
	if (walls > 2)
	{

		fitness = fitness - 5;
	}

	else
	{
		fitness = fitness + 5;
	}

	//Bomb must NOT be near other bomb

	//Horizontal checks
	if (m_tileMap[x].GetTileAt(y + 1)->GetType() == 2 || m_tileMap[x + 1].GetTileAt(y)->GetType() == 2 || m_tileMap[x].GetTileAt(y - 1)->GetType() == 2 || m_tileMap[x - 1].GetTileAt(y)->GetType() == 2)
	{
		fitness = 0;

	}

	//Diagonal checks
	if (m_tileMap[x + 1].GetTileAt(y + 1)->GetType() == 2 || m_tileMap[x + 1].GetTileAt(y - 1)->GetType() == 2 || m_tileMap[x - 1].GetTileAt(y - 1)->GetType() == 2 || m_tileMap[x - 1].GetTileAt(y + 1)->GetType() == 2)
	{
		fitness = 0;

	}

	if (x == 1 || y == 1 || x == length-2 || y == breadth-2)
	{
		//Bomb should not be flush with wall of such small map
		fitness = fitness - 10;

	}

}

void AGenMap::WallRules(int x, int y)
{
	//Check if column is fully walls Should not happen outside of maps outer edge, as this would guarantee a map split
	if (x == 0)
	{
		int numWalls = 0;

		for (int i = 0; i < length; i++)
		{
			if (m_tileMap[x + i].GetTileAt(y)->GetType() == 1)
			{
				numWalls = numWalls + 1;
			}
		}

		//Check wall count, determine fitness update
		if (numWalls > 7)
		{
			fitness = fitness - 10;

			for (int j = 0; j < length; j++)
			{
				m_tileMap[x + j].GetTileAt(y)->SetProtect(false);
			}
		}

		else if (numWalls < 4)
		{
			fitness = fitness + 10;


		}

		else
		{
			fitness = fitness + 4;
		}
	}

	//Check if column is fully walls Should not happen outside of maps outer edge, as this would guarantee a map split
	if (y == 0)
	{
		int numWalls = 0;

		for (int i = 0; i < breadth; i++)
		{
			if (m_tileMap[x].GetTileAt(y + i)->GetType() == 1)
			{
				numWalls = numWalls + 1;
			}

		}

		//Check wall count, determine fitness update
		if (numWalls > 7)
		{
			fitness = fitness - 10;
			for (int j = 0; j < breadth; j++)
			{
				m_tileMap[x].GetTileAt(y + j)->SetProtect(false);
			}
		}

		else if (numWalls < 4)
		{
			fitness = fitness + 10;
		}

		else
		{
			fitness = fitness + 4;
		}
	}
}



void AGenMap::SpawnRules(int x, int y)
{
	//Check if spawn is trapped
	if (WallCount(x, y) > 2)
	{
		fitness = 0;
		m_tileMap[x].GetTileAt(y + 1)->SetProtect(false);
		m_tileMap[x].GetTileAt(y + 1)->SetProtect(false);
		m_tileMap[x - 1].GetTileAt(y)->SetProtect(false);
		m_tileMap[x + 1].GetTileAt(y)->SetProtect(false);
	}

	//Check if bomb near spawn
	if (m_tileMap[x].GetTileAt(y - 1)->GetType() == 2 || m_tileMap[x].GetTileAt(y + 1)->GetType() == 2 || m_tileMap[x + 1].GetTileAt(y)->GetType() == 2 || m_tileMap[x - 1].GetTileAt(y)->GetType() == 2)
	{
		fitness = 0;
		m_tileMap[x].GetTileAt(y + 1)->SetProtect(false);
		m_tileMap[x].GetTileAt(y + 1)->SetProtect(false);
		m_tileMap[x - 1].GetTileAt(y)->SetProtect(false);
		m_tileMap[x + 1].GetTileAt(y)->SetProtect(false);
	}

	//Diagonal checks
	if (m_tileMap[x - 1].GetTileAt(y - 1)->GetType() == 2 || m_tileMap[x - 1].GetTileAt(y + 1)->GetType() == 2 || m_tileMap[x + 1].GetTileAt(y - 1)->GetType() == 2 || m_tileMap[x + 1].GetTileAt(y + 1)->GetType() == 2)
	{
		fitness = 0;

		m_tileMap[x + 1].GetTileAt(y + 1)->SetProtect(false);
		m_tileMap[x - 1].GetTileAt(y + 1)->SetProtect(false);
		m_tileMap[x - 1].GetTileAt(y - 1)->SetProtect(false);
		m_tileMap[x + 1].GetTileAt(y - 1)->SetProtect(false);
	}

	if (fitness != 0)
	{
		int sightLineType = 3;
		int ind = 1;

		//Check sight lines
		if (x == 1)
		{
			//Check for straight view of bomb on x axis
			while (sightLineType != 1 && sightLineType != 2 && ind < length - 1)
			{
				sightLineType = m_tileMap[x + ind].GetTileAt(y)->GetType();

				if (sightLineType == 2)
				{
					fitness = fitness - 5;
					//If bomb is in direct line of spawn, row is to be replaced. Set tiles as unprotected 
					for (int i = 0; i < length; i++)
					{
						m_tileMap[i].GetTileAt(y)->SetProtect(false);
					}
				}

				ind = ind + 1;
			}

			//Sight line obscured, fitness boost
			if (sightLineType != 2)
			{
				for (int i = 0; i < length; i++)
				{
					m_tileMap[i].GetTileAt(y)->SetProtect(true);
				}

				fitness = fitness + 20;

			}

			//Check column
			sightLineType = 3;
			ind = 1;

			//Check for straight view of bomb on y axis
			while (sightLineType != 1 && sightLineType != 2 && ind < breadth - 1)
			{
				sightLineType = m_tileMap[x].GetTileAt(y + ind)->GetType();

				if (sightLineType == 2)
				{
					fitness = fitness - 5;
					//If bomb is in direct line of spawn, row is to be replaced. Set tiles as unprotected
					for (int i = 0; i < breadth; i++)
					{
						m_tileMap[x].GetTileAt(i)->SetProtect(false);

					}
				}

				ind = ind + 1;
			}

			//Fitness boost for no direct bomb sightline
			if (sightLineType != 2)
			{
				for (int i = 0; i < breadth; i++)
				{
					m_tileMap[x].GetTileAt(i)->SetProtect(true);
				}

				fitness = fitness + 20;

			}
		}

		else
		{
			//Check for straight view of bomb on x axis
			while (sightLineType != 1 && sightLineType != 2 && ind < length - 1)
			{
				sightLineType = m_tileMap[x - ind].GetTileAt(y)->GetType();

				if (sightLineType == 2)
				{
					fitness = fitness - 5;
					//If bomb is in direct line of spawn, row is to be replaced. Set tiles as unprotected 
					for (int i = 0; i < length; i++)
					{
						m_tileMap[i].GetTileAt(y)->SetProtect(false);
					}
				}

				ind = ind - 1;
			}

			//Sight line obscured, fitness boost and tiles protected
			if (sightLineType != 2)
			{
				for (int i = 0; i < length; i++)
				{
					m_tileMap[i].GetTileAt(y)->SetProtect(true);
				}

				fitness = fitness + 20;

			}

			//Check column
			sightLineType = 3;
			ind = 1;

			//Check for straight view of bomb on y axis
			while (sightLineType != 1 && sightLineType != 2 && ind < breadth - 1)
			{
				sightLineType = m_tileMap[x].GetTileAt(y - ind)->GetType();

				if (sightLineType == 2)
				{
					fitness = fitness - 5;
					//If bomb is in direct line of spawn, row is to be replaced. Set tiles as unprotected and fitness 0
					for (int i = 0; i < breadth; i++)
					{
						m_tileMap[x].GetTileAt(i)->SetProtect(false);

					}
				}

				ind = ind + 1;
			}

			if (sightLineType != 2)
			{
				for (int i = 0; i < breadth; i++)
				{
					m_tileMap[x].GetTileAt(i)->SetProtect(true);
				}

				fitness = fitness + 20;

			}
		}

	}
}

void AGenMap::GeneratePaths(int start, int startY, int finalX, int finalY)
{

}





