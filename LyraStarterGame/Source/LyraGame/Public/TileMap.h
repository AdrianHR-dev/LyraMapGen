// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TileMap.generated.h"


template <typename InType>
USTRUCT(Blueprintable) struct FQueueNode
{
	InType element;
	float priority;

	FQueueNode()
	{

	}

	FQueueNode(InType inElement, float inPriority)
	{
		element = inElement;
		priority = inPriority;
	}

	bool operator<(const FQueueNode<InType> other) const
	{
		return priority < other.priority;
	}
};

template <typename InType>
USTRUCT(Blueprintable) 
struct PriorityQueue {

public:

	PriorityQueue()
	{
		array.Heapify();
	}

public:

	InType Pop()
	{
		FQueueNode<InType> Node;
		array.HeapPop(Node);
		return Node.element;
	}

	FQueueNode<InType> PopNode()
	{
		FQueueNode<InType> Node;
		array.HeapPop(Node);
		return Node;
	}

	void Push(InType element, float priority)
	{
		array.HeapPush(FQueueNode<InType>(element, priority));
	}

	bool IsEmpty() const
	{
		return array.Num() == 0;
	}

private:
	TArray<FQueueNode<InType>> array;
};


USTRUCT(Blueprintable)struct FPathInformation
{
	GENERATED_BODY()

	int length;
	TArray<int> path;
};

USTRUCT (Blueprintable) struct FEdges
{
	GENERATED_BODY()

	int from;
	int to;
	int weight;
};

USTRUCT(Blueprintable) struct FTiles
{
	GENERATED_BODY()

	int to;
	int weight = 1;
	FTiles* next;
	int type = 1;	//0 = FLOOR, 1 = WALL, 2 = BOMB, 3 = SPAWN
};

UCLASS(ClassGroup = (Custom), meta = (BlueprintSpawnableComponent), Blueprintable)
class LYRAGAME_API ATileMap : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ATileMap();

	void InitialiseMap(FEdges e[]);

	FTiles* getAdjacencyList(int dest, int edge, FTiles* start)
	{
		FTiles* newTile = new FTiles;
		newTile->to = dest;
		newTile->weight = edge;
		newTile->next = start;
		return newTile;
	}

	FPathInformation Dijsktra(int start, int end);

	UFUNCTION(BlueprintCallable) void m_GenMaps();
	UFUNCTION(BlueprintCallable) int m_ConvertMap(int tileNum);

	FTiles* tiles[400];		
	int size;

	int length = 20;

	int bombRange = length / 2;// number of nodes.

	//Locations of interest stored
	int bomb1;
	int bomb2;

	int spawn1;
	int spawn2;

	int getBombs(int bombNum)
	{
		if (bombNum == 1)
		{
			return bomb1;
		}

		else
		{
			return bomb2;
		}
	}


protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
