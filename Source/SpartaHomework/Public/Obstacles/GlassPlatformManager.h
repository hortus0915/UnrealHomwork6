// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Obstacles/AGlassPlatform.h"
#include "GlassPlatformManager.generated.h"

UCLASS()
class SPARTAHOMEWORK_API AGlassPlatformManager : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AGlassPlatformManager();

	UPROPERTY(EditInstanceOnly, Category = "Glass|Manager")
	TArray<AAGlassPlatform*> Platforms;

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;



};
