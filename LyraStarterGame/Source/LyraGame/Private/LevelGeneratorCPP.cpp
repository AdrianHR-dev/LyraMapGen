// Fill out your copyright notice in the Description page of Project Settings.


#include "LevelGeneratorCPP.h"
#include "Kismet/KismetMathLibrary.h"

// Sets default values
ALevelGeneratorCPP::ALevelGeneratorCPP()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	m_tileMap.SetNum(10);

}

// Called when the game starts or when spawned
void ALevelGeneratorCPP::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void ALevelGeneratorCPP::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void ALevelGeneratorCPP::GenerateMap()
{
	// Generate a random tile for each space
	int randomNum = 0;

	//Ensure protection of outer walls and spawns before generating 

	for (int i = 0; i < 10; i++)
	{
		randomNum = UKismetMathLibrary::RandomInteger(2);
		m_tileMap[i] = randomNum;
	}

}

