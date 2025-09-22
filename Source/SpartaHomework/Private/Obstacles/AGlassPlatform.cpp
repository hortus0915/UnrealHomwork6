// Fill out your copyright notice in the Description page of Project Settings.

#include "Obstacles/AGlassPlatform.h"
#include "GameFramework/Character.h"

// Sets default values
AAGlassPlatform::AAGlassPlatform()
{
	PrimaryActorTick.bCanEverTick = false;

	PlatformMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("PlatformMesh"));
	SetRootComponent(PlatformMesh);

	PlatformMesh->SetCollisionProfileName(TEXT("BlockAllDynamic"));
	PlatformMesh->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
	PlatformMesh->SetNotifyRigidBodyCollision(true);           
	PlatformMesh->OnComponentHit.AddDynamic(this, &AAGlassPlatform::OnPlatformHit);


}

void AAGlassPlatform::BeginPlay()
{
	Super::BeginPlay();
	
}

void AAGlassPlatform::OnPlatformHit(
	UPrimitiveComponent* HitComp,
	AActor* OtherActor,
	UPrimitiveComponent* OtherComp,
	FVector NormalImpulse,
	const FHitResult& Hit)
{
	if (!bDisappearOnStep ) return;

	if (OtherActor && OtherActor != this && Cast<ACharacter>(OtherActor))
	{
		HidePlatform();
	}
}

void AAGlassPlatform::HidePlatform()
{

	PlatformMesh->SetVisibility(false);
	PlatformMesh->SetCollisionEnabled(ECollisionEnabled::NoCollision);

	GetWorldTimerManager().SetTimer(ReappearTimerHandle, this, &AAGlassPlatform::ShowPlatform, ReappearDelay, false);

}

void AAGlassPlatform::ShowPlatform()
{
	PlatformMesh->SetVisibility(true);
	PlatformMesh->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
}

void AAGlassPlatform::SetDisappearOnStep(bool onStep)
{
	bDisappearOnStep = onStep;
}





