#pragma once

#include "CoreMinimal.h" // Siempre primero
#include "Subsystems/GameInstanceSubsystem.h" 
#include "Dom/JsonObject.h" 
#include "JsonObjectConverter.h" 
#include "MotionDataService.generated.h" // Siempre ultimo

// Estructuras para parámetros de movimiento

// Estructura lineal
USTRUCT(BlueprintType) 
struct FLinearMovementParameters
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadOnly)
	FVector Direction;

	UPROPERTY(BlueprintReadOnly)
	float Speed;

	UPROPERTY(BlueprintReadOnly)
	float Duration;
};

// Estructura circular
USTRUCT(BlueprintType) 
struct FCircularMovementParameters
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadOnly)
	float Radius;

	UPROPERTY(BlueprintReadOnly)
	float AngularSpeed;

	UPROPERTY(BlueprintReadOnly)
	FVector RotationAxis;

	UPROPERTY(BlueprintReadOnly)
	float Duration;
};

// ----------------------------------------------

//Subsistema encargado de cargar y cachear parámetros JSON
UCLASS(BlueprintType) 
class MOTIONLIBRARYPLUGIN_API UMotionDataService : public UGameInstanceSubsystem
{
	GENERATED_BODY() 

public:

	virtual void Initialize(FSubsystemCollectionBase& Collection) override; 

	virtual void Deinitialize() override;  

	// Acceso global al servicio (patrón Singleton dentro del ecosistema UE)
	static UMotionDataService* Get(const UObject* WorldContext); 

	// Método genérico para obtener parámetros desde un archivo JSON
	template<typename T> 
	T GetParameters(const FString& FilePath); 

private:
	// Cache para evitar lecturas repetidas de archivos JSON
	TMap<FString, TSharedPtr<FJsonObject>> CachedJsonObjects;

	// Mutex para garantizar acceso thread-safe al cache
	FCriticalSection CacheMutex; 

	// Carga un archivo JSON y lo convierte en un objeto JSON, con caching
	TSharedPtr<FJsonObject> LoadJsonObject(const FString& FilePath); 

};


// Conversión genérica de JSON a struct usando FJsonObjectConverter
template<typename T>
T UMotionDataService::GetParameters(const FString& FilePath)
{
	T Result{}; // Struct de salida inicializado por defecto

	// Cargar el objeto JSON desde cache o desde disco
	TSharedPtr<FJsonObject> JsonObject = LoadJsonObject(FilePath);
	if (!JsonObject.IsValid())
	{
		return Result; // Si falla la carga, devolver valores por defecto
	}

	// Convertir el JSON al struct solicitado
	if (!FJsonObjectConverter::JsonObjectToUStruct(JsonObject.ToSharedRef(), &Result)) 
	{
		UE_LOG(LogTemp, Error, TEXT("No se pudo convertir JSON a struct: %s"), *FilePath);
	}

	return Result;
}
