#include "MotionDataService.h"
#include "Misc/FileHelper.h"
#include "Misc/Paths.h"
#include "Engine/GameInstance.h" 

// Inicialización
void UMotionDataService::Initialize(FSubsystemCollectionBase& Collection) 
{
	Super::Initialize(Collection);
	
	// Ejemplo de carga inicial (solo para pruebas)
	UE_LOG(LogTemp, Warning, TEXT("MotionDataService inicializado correctamente"));
	
	FString Path = FPaths::ProjectSavedDir() + TEXT("Data/LinearMotion.json");

	FLinearMovementParameters Params = GetParameters<FLinearMovementParameters>(Path);
}

// Limpieza
void UMotionDataService::Deinitialize()
{
	
	Super::Deinitialize();
}

// Acceso global al servicio (Singleton UE)
UMotionDataService* UMotionDataService::Get(const UObject* WorldContext) 
{
	if (!WorldContext) return nullptr; 

	if (const UWorld* World = WorldContext->GetWorld()) 
	{
		if (UGameInstance* GI = World->GetGameInstance()) 
		{
			return GI->GetSubsystem<UMotionDataService>(); 
		}
	}

	return nullptr; 
}

// Carga JSON con caching y thread-safety
TSharedPtr<FJsonObject> UMotionDataService::LoadJsonObject(const FString& FilePath) 
{
	FScopeLock Lock(&CacheMutex);
	// Si ya está en cache, devolverlo 
	if (CachedJsonObjects.Contains(FilePath))
	{
		return CachedJsonObjects[FilePath];
	}

	// Leer el archivo JSON
	FString JsonString;
	if (!FFileHelper::LoadFileToString(JsonString, *FilePath))
	{
		UE_LOG(LogTemp, Error, TEXT("No se pudo leer JSON: %s"), *FilePath);
		return nullptr;
	}

	// Parsear el contenido del archivo a un objeto JSON
	TSharedPtr<FJsonObject> JsonObject;
	TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(JsonString);

	if (!FJsonSerializer::Deserialize(Reader, JsonObject) || !JsonObject.IsValid())
	{
		UE_LOG(LogTemp, Error, TEXT("Error parseando JSON: %s"), *FilePath);
		return nullptr;
	}

	// Guardar en cache para futuras lecturas
	CachedJsonObjects.Add(FilePath, JsonObject);
	return JsonObject;
}
