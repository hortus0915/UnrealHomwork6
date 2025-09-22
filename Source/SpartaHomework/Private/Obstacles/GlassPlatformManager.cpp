// Fill out your copyright notice in the Description page of Project Settings.

#include "Obstacles/AGlassPlatform.h"
#include "Obstacles/GlassPlatformManager.h"

// Sets default values
AGlassPlatformManager::AGlassPlatformManager()
{
 
	PrimaryActorTick.bCanEverTick = false;

}



void AGlassPlatformManager::BeginPlay()
{
	Super::BeginPlay();

	const int32 PairCount = Platforms.Num() / 2;
	for (int32 Pair = 0; Pair < PairCount; ++Pair)
	{
		const int32 LeftIdx = Pair * 2;
		const int32 RightIdx = LeftIdx + 1;

		AAGlassPlatform* Left = Platforms.IsValidIndex(LeftIdx) ? Platforms[LeftIdx] : nullptr;
		AAGlassPlatform* Right = Platforms.IsValidIndex(RightIdx) ? Platforms[RightIdx] : nullptr;

		if (!Left || !Right)
		{
			UE_LOG(LogTemp, Warning, TEXT("[GlassManager] Pair %d has invalid entries"), Pair);
			continue;
		}

		const bool bBreaked = FMath::RandBool();

		Left->SetDisappearOnStep(!bBreaked);
		Right->SetDisappearOnStep(bBreaked);

		UE_LOG(LogTemp, Log, TEXT("[GlassManager] Pair %d: Left=%s, Right=%s"),
			Pair,
			Left->GetDisappearOnStep() ? TEXT("SAFE") : TEXT("BREAK"),
			Right->GetDisappearOnStep() ? TEXT("SAFE") : TEXT("BREAK"));

	}
}



