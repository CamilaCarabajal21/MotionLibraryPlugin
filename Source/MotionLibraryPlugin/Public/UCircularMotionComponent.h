#pragma once

#include "CoreMinimal.h"
#include "UMotionMovementComponent.h"
#include "MotionDataService.h"
#include "UCircularMotionComponent.generated.h"

// Componente que aplica movimiento circular usando parámetros cargados desde JSON
UCLASS(ClassGroup = (Custom), meta = (BlueprintSpawnableComponent))
class MOTIONLIBRARYPLUGIN_API UCircularMotionComponent : public UMotionMovementComponent
{
    GENERATED_BODY()

public:
    // Carga los parámetros y registra la posición inicial del actor
    virtual void BeginPlay() override;

protected:
    // Lógica específica del movimiento lineal (implementación del método abstracto)
    virtual void ApplyMovement(float DeltaTime) override;

private:
    // Parámetros del movimiento circular (radio, velocidad angular, eje, duración)
    FCircularMovementParameters Params;

    // Centro de la órbita (posición inicial del actor)
    FVector CenterLocation;

    // Ángulo acumulado para calcular la posición en la circunferencia
    float CurrentAngle;
};
