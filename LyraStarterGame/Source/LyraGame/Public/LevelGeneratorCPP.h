// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "LevelGeneratorCPP.generated.h"


USTRUCT(Blueprintable) struct FTile
{
	GENERATED_BODY()

protected:

	UPROPERTY(EditAnywhere, BlueprintReadWrite) int tileType;

	UPROPERTY(EditAnywhere, BlueprintReadWrite) bool protect;

	UPROPERTY(EditAnywhere, BlueprintReadWrite) bool visited;

public:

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

protected:

	UPROPERTY(EditAnywhere, BlueprintReadWrite) TArray<FTile> inArray;

public:

	void SetInnerNum(int j)
	{
		inArray.SetNum(j);
	}

	FTile* GetTileAt(int j)
	{
		return &inArray[j];
	}

};

USTRUCT(Blueprintable) struct GenMap
{
	GENERATED_BODY()

public:

	UPROPERTY(EditAnywhere, BlueprintReadWrite) int fitness;
};



UCLASS(ClassGroup = (Custom), meta = (BlueprintSpawnableComponent), Blueprintable)
class LYRAGAME_API ALevelGeneratorCPP : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ALevelGeneratorCPP();

	UPROPERTY(EditAnywhere, BlueprintReadWrite) int m_offset;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) TArray<FInnerArray> m_tileMap;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) int fitness;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) GenMap maps;



protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	UFUNCTION(BlueprintCallable) void InitMap();
	UFUNCTION(BlueprintCallable) void RegenMap();
	UFUNCTION(BlueprintCallable) int FitnessFunction();

	UFUNCTION(BlueprintCallable) int WallCount(int x, int y);

	UFUNCTION(BlueprintCallable) void WallRules(int x, int y);
	UFUNCTION(BlueprintCallable) void BombRules(int x, int y);
	UFUNCTION(BlueprintCallable) void SpawnRules(int x, int y);



public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
