// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "AIController.h"
#include "PathPoint.h"
#include "MyAIController.generated.h"

/**
 * 
 */
UCLASS()
class NAVIGATIONTEST_API AMyAIController : public AAIController
{
	GENERATED_BODY()

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, meta = (AllowPrivateAccess))
	TArray<AActor*> PathPoints;

public:
	void Initialize(TArray<AActor*> PathPointsParam);
	void MoveToRandomPoint();
	void OnMoveCompleted(FAIRequestID RequestID, EPathFollowingResult::Type Result) override;
};
