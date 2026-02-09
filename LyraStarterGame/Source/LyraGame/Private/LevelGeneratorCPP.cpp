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

void ALevelGeneratorCPP::m_GenMap()
{
	FVector location(0.0f, 0.0f, -200);
	FRotator rotation(0.0f, 0.0f, 0.0f);
	m_maps.Add(GetWorld()->SpawnActor<ATileMap>(location, rotation));

	////Procure a tile map
	m_maps[0]->m_GenMaps();
}

int ALevelGeneratorCPP::m_ReturnTile(int tileNum)
{
	//Find tile at current location
	return m_maps[0]->m_ConvertMap(tileNum);
}



