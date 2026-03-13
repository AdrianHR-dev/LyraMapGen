// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TileMap.generated.h"


template <typename InType>
USTRUCT(Blueprintable) struct FQueueNode
{
	InType element;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) float priority;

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

	int Size()
	{
		return array.Num();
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

	UPROPERTY(EditAnywhere, BlueprintReadWrite) int length;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) TArray<int> path;
};

USTRUCT (Blueprintable) struct FEdges
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadWrite) int from;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) int to;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) int weight;
};

USTRUCT(Blueprintable) struct FTiles
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadWrite) int to;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) int weight;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) bool protect;
	FTiles* next;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) int type = 4;	//0 = PATH, 1 = WALL, 2 = BOMB, 3 = SPAWN, 4 = FLOOR, 5 = BUILDING, 6 = SCover, 7 = LCover
};

UCLASS(ClassGroup = (Custom), meta = (BlueprintSpawnableComponent), Blueprintable)
class LYRAGAME_API ATileMap : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ATileMap();

	void InitialiseMap();

	FTiles* getAdjacencyList(int dest, int edge, FTiles* start)
	{
		FTiles* newTile = new FTiles;
		newTile->to = dest;
		newTile->weight = edge;
		newTile->next = start;
		return newTile;
	}

	//This pathfiniding algorithm creates paths
	FPathInformation m_Dijsktra(int start, int end);

	UFUNCTION(BlueprintCallable) void m_GenMaps();
	UFUNCTION(BlueprintCallable) int m_ConvertMap(int tileNum);

	UFUNCTION(BlueprintCallable) int m_StandoffTiles(int tileNum);
	UFUNCTION(BlueprintCallable) int m_LDNDocksTiles(int tileNum);

	UFUNCTION(BlueprintCallable) void m_BuildingGen(int i);
	UFUNCTION(BlueprintCallable) int m_WallCount(int i, bool diagonal);
	UFUNCTION(BlueprintCallable) int m_RangeScan(int type, int range, int pos);	//Find tiles of given type in given range
	UFUNCTION(BlueprintCallable) int m_SightlineCheck(int currTile, bool vert);
	UFUNCTION(BlueprintCallable) void m_SightlineChange(int currTile, bool vert, int change);

	UFUNCTION(BlueprintCallable) void m_FitnessFunction();
	UFUNCTION(BlueprintCallable) void m_RegenMaps();



	//This pathfinding algorithm does not create paths, but instead finds a apth
	UFUNCTION(BlueprintCallable) FPathInformation m_PathLength(int start, int end);
 
	FTiles* tiles[400];	

	int standoff[400] = {
		1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
		1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 3, 1, 1, 1, 1, 1, 1,
		1, 1, 1, 1, 1, 4, 4, 4, 4, 4, 4, 4, 4, 4, 1, 1, 1, 1, 1, 1,
		1, 1, 1, 1, 1, 4, 4, 5, 5, 5, 5, 4, 4, 4, 4, 4, 4, 4, 1, 1,
		1, 1, 1, 1, 1, 4, 7, 5, 5, 5, 5, 4, 4, 4, 5, 5, 4, 4, 4, 1,
		1, 1, 1, 4, 4, 4, 4, 4, 4, 4, 4, 4, 6, 4, 5, 5, 5, 4, 4, 1,
		1, 1, 1, 4, 4, 6, 4, 6, 4, 4, 4, 4, 4, 4, 5, 5, 5, 4, 4, 1,
		1, 4, 2, 4, 4, 4, 4, 4, 4, 4, 4, 7, 4, 4, 4, 4, 4, 4, 4, 1,
		1, 4, 6, 4, 5, 5, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 1,
		1, 4, 4, 5, 5, 5, 4, 4, 5, 4, 5, 5, 5, 4, 5, 5, 4, 4, 4, 1,
		1, 4, 7, 5, 5, 5, 4, 4, 4, 4, 5, 4, 4, 4, 4, 4, 4, 4, 4, 1,
		1, 4, 4, 4, 4, 4, 4, 4, 5, 4, 5, 4, 5, 4, 4, 4, 4, 5, 4, 1,
		1, 4, 4, 4, 4, 4, 4, 2, 4, 4, 4, 4, 5, 4, 4, 4, 4, 5, 4, 1,
		1, 4, 4, 4, 4, 4, 4, 4, 5, 5, 5, 5, 5, 4, 4, 4, 4, 4, 4, 1,
		1, 5, 4, 4, 5, 5, 4, 5, 5, 5, 5, 5, 5, 4, 4, 5, 5, 4, 4, 1,
		1, 5, 4, 4, 4, 4, 4, 5, 5, 5, 5, 5, 5, 4, 4, 4, 4, 4, 4, 1,
		1, 4, 4, 4, 5, 5, 5, 5, 4, 4, 4, 4, 4, 4, 4, 5, 5, 5, 5, 1,
		1, 4, 3, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 5, 5, 5, 5, 5, 5, 1,
		1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1
	};

	int londonDocks[400] = {
	1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
	1, 1, 1, 1, 3, 4, 4, 5, 5, 5, 4, 4, 4, 4, 4, 4, 4, 4, 5, 1,
	1, 1, 1, 1, 4, 7, 4, 5, 5, 5, 4, 4, 5, 5, 4, 5, 5, 4, 5, 1,
	1, 1, 1, 1, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 5, 4, 5, 1,
	1, 1, 1, 1, 6, 4, 4, 5, 4, 4, 4, 4, 4, 4, 4, 4, 5, 4, 5, 1,
	1, 1, 1, 4, 4, 4, 4, 5, 4, 5, 5, 4, 5, 4, 4, 4, 5, 4, 5, 1,
	1, 4, 4, 4, 1, 4, 4, 5, 4, 4, 4, 4, 5, 5, 4, 5, 5, 4, 5, 1,
	1, 4, 4, 4, 4, 4, 4, 4, 4, 5, 7, 4, 5, 4, 4, 2, 5, 4, 4, 1,
	1, 5, 5, 4, 5, 5, 4, 4, 4, 5, 4, 4, 5, 5, 4, 5, 5, 5, 4, 1,
	1, 4, 4, 4, 5, 5, 4, 5, 4, 5, 4, 5, 5, 4, 4, 4, 4, 4, 4, 1,
	1, 4, 6, 5, 5, 5, 4, 5, 4, 4, 4, 4, 5, 4, 7, 4, 4, 4, 4, 1,
	1, 4, 4, 4, 5, 5, 4, 5, 4, 2, 7, 4, 4, 4, 4, 4, 4, 5, 4, 1,
	1, 5, 5, 4, 5, 5, 4, 5, 4, 4, 4, 4, 5, 4, 7, 4, 4, 5, 4, 1,
	1, 4, 4, 4, 4, 4, 4, 5, 4, 5, 4, 5, 5, 4, 4, 4, 4, 5, 4, 1,
	1, 4, 4, 4, 4, 4, 4, 4, 4, 5, 4, 4, 5, 4, 4, 6, 4, 4, 4, 1,
	1, 5, 5, 5, 4, 4, 4, 4, 4, 4, 4, 4, 5, 4, 4, 4, 4, 4, 5, 1,
	1, 5, 5, 5, 4, 4, 4, 4, 4, 5, 5, 4, 5, 4, 4, 5, 5, 4, 4, 1,
	1, 5, 5, 5, 5, 5, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 3, 1,
	1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1
	};

	UPROPERTY(EditAnywhere, BlueprintReadWrite) int size = 0;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) float fitness = 0;

	UPROPERTY(EditAnywhere, BlueprintReadWrite) int length = 20;

	UPROPERTY(EditAnywhere, BlueprintReadWrite) int m_numWalls = 0;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) int m_coverCount = 0;

	//Locations of interest stored
	UPROPERTY(EditAnywhere, BlueprintReadWrite) int bomb1 = 0;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) int bomb2 = 0;

	UPROPERTY(EditAnywhere, BlueprintReadWrite) int spawn1 = 0;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) int spawn2 = 0;


protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
