// Fill out your copyright notice in the Description page of Project Settings.


#include "LevelGeneratorCPP.h"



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

void ALevelGeneratorCPP::m_GenMap()
{
	srand(time(0));

	for (int i = 0; i < m_population; i++)
	{
		m_maps.Push(GetWorld()->SpawnActor<ATileMap>());
		//Procure a tile map
		m_maps[i]->m_GenMaps();
		m_maps[i]->m_FitnessFunction();
	}

	m_CompareMaps();

}

void ALevelGeneratorCPP::m_CompareMaps()
{
	//initialised as first map
	m_finalMap = m_maps[0];

	//Find best map, set all maps to best map
	for (int i = 0; i < m_population; i++)
	{
		if (m_maps[i]->fitness > m_finalMap->fitness)
		{
			m_finalMap = m_maps[i];
		}
	}

	for (int i = 0; i < m_population; i++)
	{
		m_maps[i] = m_finalMap;
	}

	//How many times to regen maps?
	for (int i = 0; i < 5; i++)
	{
		//Regen maps
		for (int j = 0; j < m_population; j++)
		{
			m_maps[j]->m_RegenMaps();
		}

		//Compare maps
		for (int j = 0; j < m_population; j++)
		{
			if (m_maps[j]->fitness > m_finalMap->fitness)
			{
				m_finalMap = m_maps[j];
			}
		}


		//Set maps
		for (int j = 0; j < m_population; j++)
		{
			m_maps[j] = m_finalMap;
		}
	}

	m_genCount++;

	if (m_finalMap->fitness <= 20 && m_genCount < 10)
	{
		m_maps.Empty();
		m_GenMap();
	}
}

void ALevelGeneratorCPP::m_ClearMaps()
{
	m_maps.Empty();
	m_genCount = 0;
}






