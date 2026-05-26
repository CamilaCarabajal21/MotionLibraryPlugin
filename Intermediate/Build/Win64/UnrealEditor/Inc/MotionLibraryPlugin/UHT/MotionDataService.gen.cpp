// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MotionDataService.h"
#include "Engine/GameInstance.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMotionDataService() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
ENGINE_API UClass* Z_Construct_UClass_UGameInstanceSubsystem();
MOTIONLIBRARYPLUGIN_API UClass* Z_Construct_UClass_UMotionDataService();
MOTIONLIBRARYPLUGIN_API UClass* Z_Construct_UClass_UMotionDataService_NoRegister();
MOTIONLIBRARYPLUGIN_API UScriptStruct* Z_Construct_UScriptStruct_FCircularMovementParameters();
MOTIONLIBRARYPLUGIN_API UScriptStruct* Z_Construct_UScriptStruct_FLinearMovementParameters();
UPackage* Z_Construct_UPackage__Script_MotionLibraryPlugin();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FLinearMovementParameters *****************************************
struct Z_Construct_UScriptStruct_FLinearMovementParameters_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FLinearMovementParameters); }
	static inline consteval int16 GetStructAlignment() { return alignof(FLinearMovementParameters); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Estructura lineal\n" },
#endif
		{ "ModuleRelativePath", "Public/MotionDataService.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Estructura lineal" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Direction_MetaData[] = {
		{ "Category", "LinearMovementParameters" },
		{ "ModuleRelativePath", "Public/MotionDataService.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Speed_MetaData[] = {
		{ "Category", "LinearMovementParameters" },
		{ "ModuleRelativePath", "Public/MotionDataService.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Duration_MetaData[] = {
		{ "Category", "LinearMovementParameters" },
		{ "ModuleRelativePath", "Public/MotionDataService.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FLinearMovementParameters constinit property declarations *********
	static const UECodeGen_Private::FStructPropertyParams NewProp_Direction;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Speed;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Duration;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FLinearMovementParameters constinit property declarations ***********
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FLinearMovementParameters>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FLinearMovementParameters_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FLinearMovementParameters;
class UScriptStruct* FLinearMovementParameters::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FLinearMovementParameters.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FLinearMovementParameters.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FLinearMovementParameters, (UObject*)Z_Construct_UPackage__Script_MotionLibraryPlugin(), TEXT("LinearMovementParameters"));
	}
	return Z_Registration_Info_UScriptStruct_FLinearMovementParameters.OuterSingleton;
	}

// ********** Begin ScriptStruct FLinearMovementParameters Property Definitions ********************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FLinearMovementParameters_Statics::NewProp_Direction = { "Direction", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FLinearMovementParameters, Direction), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Direction_MetaData), NewProp_Direction_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FLinearMovementParameters_Statics::NewProp_Speed = { "Speed", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FLinearMovementParameters, Speed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Speed_MetaData), NewProp_Speed_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FLinearMovementParameters_Statics::NewProp_Duration = { "Duration", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FLinearMovementParameters, Duration), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Duration_MetaData), NewProp_Duration_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FLinearMovementParameters_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLinearMovementParameters_Statics::NewProp_Direction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLinearMovementParameters_Statics::NewProp_Speed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLinearMovementParameters_Statics::NewProp_Duration,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLinearMovementParameters_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FLinearMovementParameters Property Definitions **********************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FLinearMovementParameters_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MotionLibraryPlugin,
	nullptr,
	&NewStructOps,
	"LinearMovementParameters",
	Z_Construct_UScriptStruct_FLinearMovementParameters_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLinearMovementParameters_Statics::PropPointers),
	sizeof(FLinearMovementParameters),
	alignof(FLinearMovementParameters),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLinearMovementParameters_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FLinearMovementParameters_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FLinearMovementParameters()
{
	if (!Z_Registration_Info_UScriptStruct_FLinearMovementParameters.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FLinearMovementParameters.InnerSingleton, Z_Construct_UScriptStruct_FLinearMovementParameters_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FLinearMovementParameters.InnerSingleton);
}
// ********** End ScriptStruct FLinearMovementParameters *******************************************

// ********** Begin ScriptStruct FCircularMovementParameters ***************************************
struct Z_Construct_UScriptStruct_FCircularMovementParameters_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FCircularMovementParameters); }
	static inline consteval int16 GetStructAlignment() { return alignof(FCircularMovementParameters); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Estructura circular\n" },
#endif
		{ "ModuleRelativePath", "Public/MotionDataService.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Estructura circular" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Radius_MetaData[] = {
		{ "Category", "CircularMovementParameters" },
		{ "ModuleRelativePath", "Public/MotionDataService.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AngularSpeed_MetaData[] = {
		{ "Category", "CircularMovementParameters" },
		{ "ModuleRelativePath", "Public/MotionDataService.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RotationAxis_MetaData[] = {
		{ "Category", "CircularMovementParameters" },
		{ "ModuleRelativePath", "Public/MotionDataService.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Duration_MetaData[] = {
		{ "Category", "CircularMovementParameters" },
		{ "ModuleRelativePath", "Public/MotionDataService.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FCircularMovementParameters constinit property declarations *******
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Radius;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AngularSpeed;
	static const UECodeGen_Private::FStructPropertyParams NewProp_RotationAxis;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Duration;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FCircularMovementParameters constinit property declarations *********
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FCircularMovementParameters>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FCircularMovementParameters_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FCircularMovementParameters;
class UScriptStruct* FCircularMovementParameters::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FCircularMovementParameters.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FCircularMovementParameters.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FCircularMovementParameters, (UObject*)Z_Construct_UPackage__Script_MotionLibraryPlugin(), TEXT("CircularMovementParameters"));
	}
	return Z_Registration_Info_UScriptStruct_FCircularMovementParameters.OuterSingleton;
	}

// ********** Begin ScriptStruct FCircularMovementParameters Property Definitions ******************
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FCircularMovementParameters_Statics::NewProp_Radius = { "Radius", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FCircularMovementParameters, Radius), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Radius_MetaData), NewProp_Radius_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FCircularMovementParameters_Statics::NewProp_AngularSpeed = { "AngularSpeed", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FCircularMovementParameters, AngularSpeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AngularSpeed_MetaData), NewProp_AngularSpeed_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FCircularMovementParameters_Statics::NewProp_RotationAxis = { "RotationAxis", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FCircularMovementParameters, RotationAxis), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RotationAxis_MetaData), NewProp_RotationAxis_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FCircularMovementParameters_Statics::NewProp_Duration = { "Duration", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FCircularMovementParameters, Duration), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Duration_MetaData), NewProp_Duration_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FCircularMovementParameters_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FCircularMovementParameters_Statics::NewProp_Radius,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FCircularMovementParameters_Statics::NewProp_AngularSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FCircularMovementParameters_Statics::NewProp_RotationAxis,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FCircularMovementParameters_Statics::NewProp_Duration,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FCircularMovementParameters_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FCircularMovementParameters Property Definitions ********************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FCircularMovementParameters_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MotionLibraryPlugin,
	nullptr,
	&NewStructOps,
	"CircularMovementParameters",
	Z_Construct_UScriptStruct_FCircularMovementParameters_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FCircularMovementParameters_Statics::PropPointers),
	sizeof(FCircularMovementParameters),
	alignof(FCircularMovementParameters),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FCircularMovementParameters_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FCircularMovementParameters_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FCircularMovementParameters()
{
	if (!Z_Registration_Info_UScriptStruct_FCircularMovementParameters.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FCircularMovementParameters.InnerSingleton, Z_Construct_UScriptStruct_FCircularMovementParameters_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FCircularMovementParameters.InnerSingleton);
}
// ********** End ScriptStruct FCircularMovementParameters *****************************************

// ********** Begin Class UMotionDataService *******************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMotionDataService;
UClass* UMotionDataService::GetPrivateStaticClass()
{
	using TClass = UMotionDataService;
	if (!Z_Registration_Info_UClass_UMotionDataService.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MotionDataService"),
			Z_Registration_Info_UClass_UMotionDataService.InnerSingleton,
			StaticRegisterNativesUMotionDataService,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UMotionDataService.InnerSingleton;
}
UClass* Z_Construct_UClass_UMotionDataService_NoRegister()
{
	return UMotionDataService::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMotionDataService_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//Subsistema encargado de cargar y cachear par\xef\xbf\xbdmetros JSON\n" },
#endif
		{ "IncludePath", "MotionDataService.h" },
		{ "ModuleRelativePath", "Public/MotionDataService.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Subsistema encargado de cargar y cachear par\xef\xbf\xbdmetros JSON" },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Class UMotionDataService constinit property declarations ***********************
// ********** End Class UMotionDataService constinit property declarations *************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMotionDataService>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMotionDataService_Statics
UObject* (*const Z_Construct_UClass_UMotionDataService_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UGameInstanceSubsystem,
	(UObject* (*)())Z_Construct_UPackage__Script_MotionLibraryPlugin,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMotionDataService_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMotionDataService_Statics::ClassParams = {
	&UMotionDataService::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMotionDataService_Statics::Class_MetaDataParams), Z_Construct_UClass_UMotionDataService_Statics::Class_MetaDataParams)
};
void UMotionDataService::StaticRegisterNativesUMotionDataService()
{
}
UClass* Z_Construct_UClass_UMotionDataService()
{
	if (!Z_Registration_Info_UClass_UMotionDataService.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMotionDataService.OuterSingleton, Z_Construct_UClass_UMotionDataService_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMotionDataService.OuterSingleton;
}
UMotionDataService::UMotionDataService() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMotionDataService);
UMotionDataService::~UMotionDataService() {}
// ********** End Class UMotionDataService *********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_MotionDataService_h__Script_MotionLibraryPlugin_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FLinearMovementParameters::StaticStruct, Z_Construct_UScriptStruct_FLinearMovementParameters_Statics::NewStructOps, TEXT("LinearMovementParameters"),&Z_Registration_Info_UScriptStruct_FLinearMovementParameters, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FLinearMovementParameters), 1062663027U) },
		{ FCircularMovementParameters::StaticStruct, Z_Construct_UScriptStruct_FCircularMovementParameters_Statics::NewStructOps, TEXT("CircularMovementParameters"),&Z_Registration_Info_UScriptStruct_FCircularMovementParameters, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FCircularMovementParameters), 4144968069U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMotionDataService, UMotionDataService::StaticClass, TEXT("UMotionDataService"), &Z_Registration_Info_UClass_UMotionDataService, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMotionDataService), 2111459757U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_MotionDataService_h__Script_MotionLibraryPlugin_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_MotionDataService_h__Script_MotionLibraryPlugin_761666860{
	TEXT("/Script/MotionLibraryPlugin"),
	Z_CompiledInDeferFile_FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_MotionDataService_h__Script_MotionLibraryPlugin_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_MotionDataService_h__Script_MotionLibraryPlugin_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_MotionDataService_h__Script_MotionLibraryPlugin_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_MotionDataService_h__Script_MotionLibraryPlugin_Statics::ScriptStructInfo),
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
