// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "LevelGeneratorCPP.generated.h"

UCLASS(ClassGroup = (Custom), meta = (BlueprintSpawnableComponent), Blueprintable)
class LYRAGAME_API ALevelGeneratorCPP : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ALevelGeneratorCPP();

	UPROPERTY(EditAnywhere, BlueprintReadWrite) TArray<int> m_tileMap;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) int m_offset;

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	UFUNCTION(BlueprintCallable) void GenerateMap();

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
