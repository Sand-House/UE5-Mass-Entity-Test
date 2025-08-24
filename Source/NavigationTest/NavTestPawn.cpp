#include "NavTestPawn.h"

#include "Kismet/GameplayStatics.h"

ANavTestPawn::ANavTestPawn()
{
	PrimaryActorTick.bCanEverTick = false;

	StaticMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMesh"));
	SetRootComponent(StaticMesh);
	MovementComponent = CreateDefaultSubobject<UFloatingPawnMovement>(TEXT("MovementComponent"));
}

void ANavTestPawn::BeginPlay()
{
	Super::BeginPlay();

	TargetPlayer = Cast<ANavigationTestCharacter>(UGameplayStatics::GetActorOfClass(GetWorld(), ANavigationTestCharacter::StaticClass()));
	UGameplayStatics::GetAllActorsOfClass(GetWorld(), APathPoint::StaticClass(), PathPoints);
	if (AIController.IsValid())
		AIController->Initialize(PathPoints);
}

void ANavTestPawn::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

}

void ANavTestPawn::PossessedBy(AController* NewController)
{
	Super::PossessedBy(NewController);
	AIController = Cast<AMyAIController>(NewController);
}

void ANavTestPawn::MoveToTarget()
{
	if (AIController.IsValid() && TargetPlayer.IsValid())
		AIController->MoveToActor(TargetPlayer.Get());
}

void ANavTestPawn::StartNavigationTest()
{
	/*if (AIController.IsValid())
		AIController->MoveToRandomPoint();*/
	MoveToTarget();
}
