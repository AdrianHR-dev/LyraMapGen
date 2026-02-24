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
	UPROPERTY(EditAnywhere, BlueprintReadWrite) int type = 4;	//0 = PATH, 1 = WALL, 2 = BOMB, 3 = SPAWN, 4 = FLOOR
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

	UFUNCTION(BlueprintCallable) void m_FitnessFunction();
	UFUNCTION(BlueprintCallable) void m_FitnessPass1();
	UFUNCTION(BlueprintCallable) void m_RegenMaps();

	UFUNCTION(BlueprintCallable) int m_WallCount(int tile);
	UFUNCTION(BlueprintCallable) int m_PathCount(int tile);

	UFUNCTION(BlueprintCallable) void m_WallRatio(int numWalls);

	UFUNCTION(BlueprintCallable) void m_BuildingCheck(int i);
	UFUNCTION(BlueprintCallable) void m_BombChecks(int i);

	//This pathfinding algorithm does not create paths, but instead finds a apth
	UFUNCTION(BlueprintCallable) FPathInformation m_PathLength(int start, int end);
 
	FTiles* tiles[400];		
	UPROPERTY(EditAnywhere, BlueprintReadWrite) int size;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) int fitness;

	UPROPERTY(EditAnywhere, BlueprintReadWrite) int length = 20;

	UPROPERTY(EditAnywhere, BlueprintReadWrite) int bombRange = length / 2;// number of nodes.

	//Locations of interest stored
	UPROPERTY(EditAnywhere, BlueprintReadWrite) int bomb1;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) int bomb2;

	UPROPERTY(EditAnywhere, BlueprintReadWrite) int spawn1;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) int spawn2;

	UPROPERTY(EditAnywhere, BlueprintReadWrite) bool m_successfulRatio = true;


protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
