#include "UMotionMovementComponent.h"

UMotionMovementComponent::UMotionMovementComponent()
{
    PrimaryComponentTick.bCanEverTick = true;
    ElapsedTime = 0.f;
    Duration = 0.f;
    bIsActive = true;
}

void UMotionMovementComponent::BeginPlay()
{
    Super::BeginPlay();
}

void UMotionMovementComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
    Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

    if (!bIsActive)
        return;

    ElapsedTime += DeltaTime;

    if (ElapsedTime >= Duration)
    {
        bIsActive = false;
        return;
    }

    ApplyMovement(DeltaTime);
}