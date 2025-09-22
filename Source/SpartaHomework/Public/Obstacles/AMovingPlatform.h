// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "AMovingPlatform.generated.h"

UCLASS()
class SPARTAHOMEWORK_API AAMovingPlatform : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AAMovingPlatform();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

private:
	FVector StartLocation;
	FVector MoveDirection;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Platform|Setting", meta = (AllowPrivateAccess = "true"))
	float MoveSpeed = 200.f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Platform|Setting", meta = (AllowPrivateAccess = "true"))
	float MoveRange = 500.f;

	UPROPERTY(VisibleAnywhere)
	UStaticMeshComponent* PlatformMesh;

	float TraveledDistance = 0.f;


};
