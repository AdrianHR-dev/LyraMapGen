// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TileMap.h"
#include "GenMap.h"
#include "LevelGeneratorCPP.generated.h"



UCLASS(ClassGroup = (Custom), meta = (BlueprintSpawnableComponent), Blueprintable)
class LYRAGAME_API ALevelGeneratorCPP : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ALevelGeneratorCPP();

	UPROPERTY(EditAnywhere, BlueprintReadWrite) int m_offset;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) int m_population = 10;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) int m_genCount = 0;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) bool m_genComplete = false;

	UPROPERTY(EditAnywhere, BlueprintReadWrite) TObjectPtr<ATileMap> m_finalMap;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) TArray<TObjectPtr<ATileMap>> m_maps;

	UFUNCTION(BlueprintCallable) void m_GenMap();
	UFUNCTION(BlueprintCallable) void m_CompareMaps();
	UFUNCTION(BlueprintCallable) void m_ClearMaps();


	UFUNCTION(BlueprintCallable) int m_GetFitness()
	{
		return m_finalMap->fitness;
	}


protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;


public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
