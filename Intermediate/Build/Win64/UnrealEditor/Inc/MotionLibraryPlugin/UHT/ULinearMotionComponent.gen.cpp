// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "ULinearMotionComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeULinearMotionComponent() {}

// ********** Begin Cross Module References ********************************************************
MOTIONLIBRARYPLUGIN_API UClass* Z_Construct_UClass_ULinearMotionComponent();
MOTIONLIBRARYPLUGIN_API UClass* Z_Construct_UClass_ULinearMotionComponent_NoRegister();
MOTIONLIBRARYPLUGIN_API UClass* Z_Construct_UClass_UMotionMovementComponent();
UPackage* Z_Construct_UPackage__Script_MotionLibraryPlugin();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ULinearMotionComponent ***************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_ULinearMotionComponent;
UClass* ULinearMotionComponent::GetPrivateStaticClass()
{
	using TClass = ULinearMotionComponent;
	if (!Z_Registration_Info_UClass_ULinearMotionComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("LinearMotionComponent"),
			Z_Registration_Info_UClass_ULinearMotionComponent.InnerSingleton,
			StaticRegisterNativesULinearMotionComponent,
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
	return Z_Registration_Info_UClass_ULinearMotionComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_ULinearMotionComponent_NoRegister()
{
	return ULinearMotionComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ULinearMotionComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "Custom" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Componente que aplica movimiento lineal usando par\xef\xbf\xbdmetros cargados desde JSON\n" },
#endif
		{ "IncludePath", "ULinearMotionComponent.h" },
		{ "ModuleRelativePath", "Public/ULinearMotionComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Componente que aplica movimiento lineal usando par\xef\xbf\xbdmetros cargados desde JSON" },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Class ULinearMotionComponent constinit property declarations *******************
// ********** End Class ULinearMotionComponent constinit property declarations *********************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ULinearMotionComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_ULinearMotionComponent_Statics
UObject* (*const Z_Construct_UClass_ULinearMotionComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UMotionMovementComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_MotionLibraryPlugin,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ULinearMotionComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ULinearMotionComponent_Statics::ClassParams = {
	&ULinearMotionComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ULinearMotionComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_ULinearMotionComponent_Statics::Class_MetaDataParams)
};
void ULinearMotionComponent::StaticRegisterNativesULinearMotionComponent()
{
}
UClass* Z_Construct_UClass_ULinearMotionComponent()
{
	if (!Z_Registration_Info_UClass_ULinearMotionComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ULinearMotionComponent.OuterSingleton, Z_Construct_UClass_ULinearMotionComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ULinearMotionComponent.OuterSingleton;
}
ULinearMotionComponent::ULinearMotionComponent() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ULinearMotionComponent);
ULinearMotionComponent::~ULinearMotionComponent() {}
// ********** End Class ULinearMotionComponent *****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_ULinearMotionComponent_h__Script_MotionLibraryPlugin_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ULinearMotionComponent, ULinearMotionComponent::StaticClass, TEXT("ULinearMotionComponent"), &Z_Registration_Info_UClass_ULinearMotionComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ULinearMotionComponent), 469868057U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_ULinearMotionComponent_h__Script_MotionLibraryPlugin_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_ULinearMotionComponent_h__Script_MotionLibraryPlugin_251929515{
	TEXT("/Script/MotionLibraryPlugin"),
	Z_CompiledInDeferFile_FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_ULinearMotionComponent_h__Script_MotionLibraryPlugin_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_ULinearMotionComponent_h__Script_MotionLibraryPlugin_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
