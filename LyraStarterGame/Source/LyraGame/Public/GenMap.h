// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "GenMap.generated.h"

struct Tile
{
	int to, weight;
	Tile* next;

	UPROPERTY(EditAnywhere, BlueprintReadWrite) int tileType;

	UPROPERTY(EditAnywhere, BlueprintReadWrite) bool protect;
};

struct Edge
{
	int from;
	int to; 
	int weight;
};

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

struct FTileMap
{

public:

	UPROPERTY(EditAnywhere, BlueprintReadWrite) TArray<FInnerArray> tiles;

private:

	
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
