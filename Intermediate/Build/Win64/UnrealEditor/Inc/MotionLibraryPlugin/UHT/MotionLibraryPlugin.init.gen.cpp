// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMotionLibraryPlugin_init() {}
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_MotionLibraryPlugin;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_MotionLibraryPlugin()
	{
		if (!Z_Registration_Info_UPackage__Script_MotionLibraryPlugin.OuterSingleton)
		{
		static const UECodeGen_Private::FPackageParams PackageParams = {
			"/Script/MotionLibraryPlugin",
			nullptr,
			0,
			PKG_CompiledIn | 0x00000000,
			0x393EE537,
			0x79B09E43,
			METADATA_PARAMS(0, nullptr)
		};
		UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_MotionLibraryPlugin.OuterSingleton, PackageParams);
	}
	return Z_Registration_Info_UPackage__Script_MotionLibraryPlugin.OuterSingleton;
}
static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_MotionLibraryPlugin(Z_Construct_UPackage__Script_MotionLibraryPlugin, TEXT("/Script/MotionLibraryPlugin"), Z_Registration_Info_UPackage__Script_MotionLibraryPlugin, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0x393EE537, 0x79B09E43));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
