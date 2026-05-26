#include "ULinearMotionComponent.h"
#include "MotionDataService.h"
#include "Misc/Paths.h"
#include "GameFramework/Actor.h"

// Carga los parámetros desde JSON y registra la posición inicial del actor
void ULinearMotionComponent::BeginPlay()
{
    Super::BeginPlay();

    // Obtener el servicio global de datos de movimiento
    UMotionDataService* Service = UMotionDataService::Get(this);
    if (!Service)
    {
        bIsActive = false; // Si no hay servicio, desactivar el movimiento
        return;
    }

    // Construir la ruta completa al archivo JSON
    FString FullPath = FPaths::ProjectSavedDir() / TEXT("Data/") / ParametersFilePath;

    // Cargar los parámetros desde el JSON
    Params = Service->GetParameters<FLinearMovementParameters>(FullPath);

    // Guardar duración y posición inicial
    Duration = Params.Duration;
    StartLocation = GetOwner()->GetActorLocation();
}

// Aplica movimiento lineal en cada tick
void ULinearMotionComponent::ApplyMovement(float DeltaTime)
{
    if (!GetOwner()) return;

    // Normalizar la dirección para evitar escalado incorrecto
    FVector DirectionNorm = Params.Direction.GetSafeNormal();

    // Calcular nueva posición
    FVector NewLocation = GetOwner()->GetActorLocation() + DirectionNorm * Params.Speed * DeltaTime;

    // Mover el actor
    GetOwner()->SetActorLocation(NewLocation);
}

