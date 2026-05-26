// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "UMotionMovementComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeUMotionMovementComponent() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
MOTIONLIBRARYPLUGIN_API UClass* Z_Construct_UClass_UMotionMovementComponent();
MOTIONLIBRARYPLUGIN_API UClass* Z_Construct_UClass_UMotionMovementComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_MotionLibraryPlugin();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMotionMovementComponent *************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMotionMovementComponent;
UClass* UMotionMovementComponent::GetPrivateStaticClass()
{
	using TClass = UMotionMovementComponent;
	if (!Z_Registration_Info_UClass_UMotionMovementComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MotionMovementComponent"),
			Z_Registration_Info_UClass_UMotionMovementComponent.InnerSingleton,
			StaticRegisterNativesUMotionMovementComponent,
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
	return Z_Registration_Info_UClass_UMotionMovementComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_UMotionMovementComponent_NoRegister()
{
	return UMotionMovementComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMotionMovementComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Custom" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Clase base abstracta para todos los componentes de movimiento\n// Define la estructura general del movimiento y obliga a las clases hijas\n// a implementar su propia l\xef\xbf\xbdgica mediante ApplyMovement()\n" },
#endif
		{ "IncludePath", "UMotionMovementComponent.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/UMotionMovementComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Clase base abstracta para todos los componentes de movimiento\nDefine la estructura general del movimiento y obliga a las clases hijas\na implementar su propia l\xef\xbf\xbdgica mediante ApplyMovement()" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ParametersFilePath_MetaData[] = {
		{ "Category", "Motion" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Ruta del archivo JSON desde donde se cargar\xef\xbf\xbdn los par\xef\xbf\xbdmetros\n" },
#endif
		{ "ModuleRelativePath", "Public/UMotionMovementComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Ruta del archivo JSON desde donde se cargar\xef\xbf\xbdn los par\xef\xbf\xbdmetros" },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Class UMotionMovementComponent constinit property declarations *****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ParametersFilePath;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMotionMovementComponent constinit property declarations *******************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMotionMovementComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMotionMovementComponent_Statics

// ********** Begin Class UMotionMovementComponent Property Definitions ****************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMotionMovementComponent_Statics::NewProp_ParametersFilePath = { "ParametersFilePath", nullptr, (EPropertyFlags)0x0020080000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMotionMovementComponent, ParametersFilePath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ParametersFilePath_MetaData), NewProp_ParametersFilePath_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMotionMovementComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMotionMovementComponent_Statics::NewProp_ParametersFilePath,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMotionMovementComponent_Statics::PropPointers) < 2048);
// ********** End Class UMotionMovementComponent Property Definitions ******************************
UObject* (*const Z_Construct_UClass_UMotionMovementComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UActorComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_MotionLibraryPlugin,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMotionMovementComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMotionMovementComponent_Statics::ClassParams = {
	&UMotionMovementComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMotionMovementComponent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMotionMovementComponent_Statics::PropPointers),
	0,
	0x00B000A5u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMotionMovementComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UMotionMovementComponent_Statics::Class_MetaDataParams)
};
void UMotionMovementComponent::StaticRegisterNativesUMotionMovementComponent()
{
}
UClass* Z_Construct_UClass_UMotionMovementComponent()
{
	if (!Z_Registration_Info_UClass_UMotionMovementComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMotionMovementComponent.OuterSingleton, Z_Construct_UClass_UMotionMovementComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMotionMovementComponent.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMotionMovementComponent);
UMotionMovementComponent::~UMotionMovementComponent() {}
// ********** End Class UMotionMovementComponent ***************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_UMotionMovementComponent_h__Script_MotionLibraryPlugin_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMotionMovementComponent, UMotionMovementComponent::StaticClass, TEXT("UMotionMovementComponent"), &Z_Registration_Info_UClass_UMotionMovementComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMotionMovementComponent), 1779628663U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_UMotionMovementComponent_h__Script_MotionLibraryPlugin_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_UMotionMovementComponent_h__Script_MotionLibraryPlugin_3511754580{
	TEXT("/Script/MotionLibraryPlugin"),
	Z_CompiledInDeferFile_FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_UMotionMovementComponent_h__Script_MotionLibraryPlugin_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_UMotionMovementComponent_h__Script_MotionLibraryPlugin_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
