#include "UCircularMotionComponent.h"
#include "MotionDataService.h"
#include "Misc/Paths.h"
#include "GameFramework/Actor.h"

// Carga los parámetros desde JSON y registra el centro de la órbita
void UCircularMotionComponent::BeginPlay()
{
    Super::BeginPlay();

    // Obtener el servicio global de datos de movimiento
    UMotionDataService* Service = UMotionDataService::Get(this);
    if (!Service)
    {
        bIsActive = false; // Si no existe el servicio, desactivar el movimiento
        return;
    }

    // Construir la ruta completa al archivo JSON
    FString FullPath = FPaths::ProjectSavedDir() / TEXT("Data/") / ParametersFilePath;

    // Cargar los parámetros del movimiento circular
    Params = Service->GetParameters<FCircularMovementParameters>(FullPath);

    // Guardar duración y centro de la órbita
    Duration = Params.Duration;
    CenterLocation = GetOwner()->GetActorLocation();

    // Ángulo inicial
    CurrentAngle = 0.f;
}

// Aplica movimiento circular en cada tick
void UCircularMotionComponent::ApplyMovement(float DeltaTime)
{
    if (!GetOwner()) return;

    // Incrementar el ángulo según la velocidad angular
    CurrentAngle += Params.AngularSpeed * DeltaTime;

    // Convertir a radianes para funciones trigonométricas
    float Rad = FMath::DegreesToRadians(CurrentAngle);

    // Calcular desplazamiento en el plano XY
    FVector Offset;
    Offset.X = FMath::Cos(Rad) * Params.Radius;
    Offset.Y = FMath::Sin(Rad) * Params.Radius;
    Offset.Z = 0.f;

    // Actualizar posición del actor
    GetOwner()->SetActorLocation(CenterLocation + Offset);
}
