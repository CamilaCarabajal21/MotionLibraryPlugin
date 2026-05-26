#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "UMotionMovementComponent.generated.h"

// Clase base abstracta para todos los componentes de movimiento
// Define la estructura general del movimiento y obliga a las clases hijas
// a implementar su propia lógica mediante ApplyMovement()
UCLASS(Abstract, Blueprintable, ClassGroup = (Custom), meta = (BlueprintSpawnableComponent))
class MOTIONLIBRARYPLUGIN_API UMotionMovementComponent : public UActorComponent 
{
    GENERATED_BODY()

public:
    UMotionMovementComponent();

protected:

    // Ruta del archivo JSON desde donde se cargarán los parámetros
    UPROPERTY(EditAnywhere, Category = "Motion")
    FString ParametersFilePath;

    float ElapsedTime;
    float Duration;
    bool bIsActive;

    virtual void BeginPlay() override; 

    virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override; 

    // Método virtual puro: cada clase hija debe implementar su propio movimiento
    virtual void ApplyMovement(float DeltaTime) PURE_VIRTUAL(UMotionMovementComponent::ApplyMovement, );
};