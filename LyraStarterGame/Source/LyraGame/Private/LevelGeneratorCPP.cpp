// Fill out your copyright notice in the Description page of Project Settings.


#include "LevelGeneratorCPP.h"
#include "Kismet/KismetMathLibrary.h"

// Sets default values
ALevelGeneratorCPP::ALevelGeneratorCPP()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;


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

void ALevelGeneratorCPP::PopulateMaps()
{
	//Create 10 empty maps
	for (int i = 0; i < 10; i++)
	{
		FVector Location(0.0f, 0.0f, -200 *(i+1));
		FRotator Rotation(0.0f, 0.0f, 0.0f);
		m_maps.Add(GetWorld()->SpawnActor<AGenMap>(Location, Rotation));
	}

	//Fill each map randomly
	for (int i = 0; i < 10; i++)
	{
		m_maps[i]->InitMap();
	}

}

void ALevelGeneratorCPP::AnalyseMaps()
{
	int highestFitness = 0;
	int fittestIndex = 0;

	//Find fitness of each map
	for (int i = 0; i < 10; i++)
	{
		if (m_maps[i]->FitnessFunction() > highestFitness)
		{
			highestFitness = m_maps[i]->fitness;
			fittestIndex = i;
		}
	}

	m_finalMap = m_maps[fittestIndex];

	for (int i = 0; i < 10; i++)
	{
		m_maps[i] = m_maps[fittestIndex];
	}

}

bool ALevelGeneratorCPP::EvolveMaps()
{
	
	//Run for 100 generations

	for (int i = 0; i < 200; i++)
		{ 
		for (int j = 0; j < 10; j++)
		{
			m_maps[j]->RegenMap();
		}

		AnalyseMaps();
	}

	//Return a bool upon completion

	return true;
}



