// Fill out your copyright notice in the Description page of Project Settings.


#include "MyAIController.h"

void AMyAIController::Initialize(TArray<AActor*> PathPointsParam)
{
	PathPoints = PathPointsParam;
}

void AMyAIController::MoveToRandomPoint()
{
	MoveToActor(PathPoints[FMath::RandRange(0, PathPoints.Num() - 1)]);
}

void AMyAIController::OnMoveCompleted(FAIRequestID RequestID, EPathFollowingResult::Type Result)
{
	Super::OnMoveCompleted(RequestID, Result);
	
	//MoveToRandomPoint();
}
