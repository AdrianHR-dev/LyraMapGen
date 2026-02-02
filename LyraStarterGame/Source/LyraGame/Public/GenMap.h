// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "stack"
#include "GenMap.generated.h"


USTRUCT(Blueprintable) struct FTile
{
	GENERATED_BODY()

public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite) int tileType;

	UPROPERTY(EditAnywhere, BlueprintReadWrite) bool protect;

	int f;
	int g;
	int h;

	bool GetProtect()
	{
		return protect;
	}

	void SetProtect(bool p)
	{
		protect = p;
	}

	void SetType(int i)
	{
		tileType = i;
	}

	int GetType()
	{
		return tileType;
	}

};



USTRUCT(Blueprintable) struct FInnerArray
{
	GENERATED_BODY()

public:

	UPROPERTY(EditAnywhere, BlueprintReadWrite) TArray<FTile> inArray;

	void SetInnerNum(int j)
	{
		inArray.SetNum(j);
	}

	FTile* GetTileAt(int j)
	{
		return &inArray[j];
	}

};

struct Tile
{
	int to;
	int weight;
	Tile* next;
};

struct Edge
{
	int from;
	int to;
	int weight;
};

struct PathInformation
{
	int length;
	std::stack<int> path;
};


class TileMap
{

public:

	Tile* getAdjacencyList(int dest, int edge, Tile* start)
	{
		Tile* newTile = new Tile;
		newTile->to = dest;
		newTile->weight = edge;
		newTile->next = start;
		return newTile;
	}

	Tile** tiles;
	int size;

	// constructor, takes edge array and dimensions.
	TileMap(Edge edges[], int numEdges, int numTiles);

	// destructor
	~TileMap()
	{
		for (int i = 0; i < size; i++)
		{
			delete[] tiles[i];
		}
		delete[] tiles;
	}

	PathInformation Dijkstra(int start, int end);
	
};

UCLASS(ClassGroup = (Custom), meta = (BlueprintSpawnableComponent), Blueprintable)
class LYRAGAME_API AGenMap : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AGenMap();

	UPROPERTY(EditAnywhere, BlueprintReadWrite) TArray<FInnerArray> m_tileMap;
	//UPROPERTY(EditAnywhere, BlueprintReadWrite) FTileMap tileMap;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) int fitness;

	UFUNCTION(BlueprintCallable) void InitMap();
	UFUNCTION(BlueprintCallable) void RegenMap();
	UFUNCTION(BlueprintCallable) void GeneratePaths(int start, int startY, int finalX, int finalY);
	UFUNCTION(BlueprintCallable) int FitnessFunction();

	UFUNCTION(BlueprintCallable) int WallCount(int x, int y);
	UFUNCTION(BlueprintCallable) void WallRules(int x, int y);
	UFUNCTION(BlueprintCallable) void BombRules(int x, int y);
	UFUNCTION(BlueprintCallable) void SpawnRules(int x, int y);

	UPROPERTY(EditAnywhere, BlueprintReadWrite) int length = 20;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) int breadth = 20;

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;


public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
