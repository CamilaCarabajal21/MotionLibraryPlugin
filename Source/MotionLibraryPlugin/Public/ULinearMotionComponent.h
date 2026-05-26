#pragma once

#include "CoreMinimal.h"
#include "UMotionMovementComponent.h"
#include "MotionDataService.h"
#include "ULinearMotionComponent.generated.h"

// Componente que aplica movimiento lineal usando parámetros cargados desde JSON
UCLASS(ClassGroup = (Custom), meta = (BlueprintSpawnableComponent))
class MOTIONLIBRARYPLUGIN_API ULinearMotionComponent : public UMotionMovementComponent
{
    GENERATED_BODY()

public:
    // Carga los parámetros y registra la posición inicial del actor
    virtual void BeginPlay() override;

protected:
    // Lógica específica del movimiento lineal (implementación del método abstracto)
    virtual void ApplyMovement(float DeltaTime) override;

private:
    // Parámetros del movimiento lineal (dirección, velocidad, duración)
    FLinearMovementParameters Params;

    // Posición inicial del actor para calcular desplazamientos
    FVector StartLocation;
};