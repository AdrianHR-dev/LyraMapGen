// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TileMap.generated.h"

UCLASS(ClassGroup = (Custom), meta = (BlueprintSpawnableComponent), Blueprintable)
class LYRAGAME_API ATileMap : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ATileMap();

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
