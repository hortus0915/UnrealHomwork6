// Fill out your copyright notice in the Description page of Project Settings.


#include "Obstacles/AMovingPlatform.h"

// Sets default values
AAMovingPlatform::AAMovingPlatform()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	PlatformMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("PlatformMesh"));
	SetRootComponent(PlatformMesh);


}

// Called when the game starts or when spawned
void AAMovingPlatform::BeginPlay()
{
	Super::BeginPlay();
	StartLocation = GetActorLocation();
	MoveDirection = GetActorRightVector();
	MoveSpeed = FMath::RandRange(150, 250);
	MoveRange += FMath::RandRange(-100, 100);
	
}

// Called every frame
void AAMovingPlatform::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	FVector DeltaMove = MoveDirection * MoveSpeed * DeltaTime;
	FVector NewLocation = GetActorLocation() + DeltaMove;
	SetActorLocation(NewLocation);

	
	FVector DistanceVector = NewLocation - StartLocation;
	float DistanceAlongDirection = FVector::DotProduct(DistanceVector, MoveDirection);

	if (FMath::Abs(DistanceAlongDirection) >= MoveRange)
	{
		MoveDirection *= -1;
	}

}

