// Fill out your copyright notice in the Description page of Project Settings.


#include "MyActor.h"
#include "Engine/Engine.h"

// Sets default values
AMyActor::AMyActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AMyActor::BeginPlay()
{
	Super::BeginPlay();

	FVector Location = GetActorLocation();
	FRotator Rotation = GetActorRotation();

	GEngine->AddOnScreenDebugMessage(-1, 10.0f, FColor::Red, FString::Printf(TEXT("Play Started, Location : %s"), *Location.ToString()));
	for (int i = 0; i <= 10; ++i)
	{
		FVector NewLocation = Location + FVector(FMath::RandRange(1, 100), FMath::RandRange(1, 100), FMath::RandRange(1, 100));
		FRotator NewRotation = Rotation + FRotator(FMath::RandRange(1, 100), FMath::RandRange(1, 100), FMath::RandRange(1, 100));

		AActor::SetActorLocation(NewLocation);
		AActor::SetActorRotation(NewRotation);
		GEngine->AddOnScreenDebugMessage(-1, 10.0f, FColor::Blue, FString::Printf(TEXT("Location Changed, Location : %s"), *NewLocation.ToString()));
		GEngine->AddOnScreenDebugMessage(-1, 10.0f, FColor::Blue, FString::Printf(TEXT("Location Changed, Rotation : %s"), *NewRotation.ToString()));
	}
}

// Called every frame
void AMyActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}


