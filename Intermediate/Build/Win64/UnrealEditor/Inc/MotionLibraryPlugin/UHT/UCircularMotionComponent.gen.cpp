// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "UCircularMotionComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeUCircularMotionComponent() {}

// ********** Begin Cross Module References ********************************************************
MOTIONLIBRARYPLUGIN_API UClass* Z_Construct_UClass_UCircularMotionComponent();
MOTIONLIBRARYPLUGIN_API UClass* Z_Construct_UClass_UCircularMotionComponent_NoRegister();
MOTIONLIBRARYPLUGIN_API UClass* Z_Construct_UClass_UMotionMovementComponent();
UPackage* Z_Construct_UPackage__Script_MotionLibraryPlugin();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UCircularMotionComponent *************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UCircularMotionComponent;
UClass* UCircularMotionComponent::GetPrivateStaticClass()
{
	using TClass = UCircularMotionComponent;
	if (!Z_Registration_Info_UClass_UCircularMotionComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("CircularMotionComponent"),
			Z_Registration_Info_UClass_UCircularMotionComponent.InnerSingleton,
			StaticRegisterNativesUCircularMotionComponent,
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
	return Z_Registration_Info_UClass_UCircularMotionComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_UCircularMotionComponent_NoRegister()
{
	return UCircularMotionComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UCircularMotionComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "Custom" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Componente que aplica movimiento circular usando par\xef\xbf\xbdmetros cargados desde JSON\n" },
#endif
		{ "IncludePath", "UCircularMotionComponent.h" },
		{ "ModuleRelativePath", "Public/UCircularMotionComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Componente que aplica movimiento circular usando par\xef\xbf\xbdmetros cargados desde JSON" },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Class UCircularMotionComponent constinit property declarations *****************
// ********** End Class UCircularMotionComponent constinit property declarations *******************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UCircularMotionComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UCircularMotionComponent_Statics
UObject* (*const Z_Construct_UClass_UCircularMotionComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UMotionMovementComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_MotionLibraryPlugin,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UCircularMotionComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UCircularMotionComponent_Statics::ClassParams = {
	&UCircularMotionComponent::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UCircularMotionComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UCircularMotionComponent_Statics::Class_MetaDataParams)
};
void UCircularMotionComponent::StaticRegisterNativesUCircularMotionComponent()
{
}
UClass* Z_Construct_UClass_UCircularMotionComponent()
{
	if (!Z_Registration_Info_UClass_UCircularMotionComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UCircularMotionComponent.OuterSingleton, Z_Construct_UClass_UCircularMotionComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UCircularMotionComponent.OuterSingleton;
}
UCircularMotionComponent::UCircularMotionComponent() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UCircularMotionComponent);
UCircularMotionComponent::~UCircularMotionComponent() {}
// ********** End Class UCircularMotionComponent ***************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_UCircularMotionComponent_h__Script_MotionLibraryPlugin_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UCircularMotionComponent, UCircularMotionComponent::StaticClass, TEXT("UCircularMotionComponent"), &Z_Registration_Info_UClass_UCircularMotionComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UCircularMotionComponent), 2764704990U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_UCircularMotionComponent_h__Script_MotionLibraryPlugin_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_UCircularMotionComponent_h__Script_MotionLibraryPlugin_3086287115{
	TEXT("/Script/MotionLibraryPlugin"),
	Z_CompiledInDeferFile_FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_UCircularMotionComponent_h__Script_MotionLibraryPlugin_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_UCircularMotionComponent_h__Script_MotionLibraryPlugin_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
