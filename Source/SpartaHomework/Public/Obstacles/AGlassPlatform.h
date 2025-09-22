// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "AGlassPlatform.generated.h"

UCLASS()
class SPARTAHOMEWORK_API AAGlassPlatform : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AAGlassPlatform();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	UFUNCTION()
	void OnPlatformHit(
		UPrimitiveComponent* HitComp,
		AActor* OtherActor,
		UPrimitiveComponent* OtherComp,
		FVector NormalImpulse,
		const FHitResult& Hit);


	void HidePlatform();
	void ShowPlatform();


public:	
	


	UPROPERTY(VisibleAnywhere)
	UStaticMeshComponent* PlatformMesh;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Platform|Settings")
	bool bDisappearOnStep = true;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Platform|Settings")
	float ReappearDelay = 3.0f;

	FTimerHandle ReappearTimerHandle;

	void SetDisappearOnStep(bool onStep);
	bool GetDisappearOnStep() { return bDisappearOnStep; }
	


};
