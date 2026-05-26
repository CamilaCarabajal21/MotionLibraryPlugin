// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "MotionDataService.h"

#ifdef MOTIONLIBRARYPLUGIN_MotionDataService_generated_h
#error "MotionDataService.generated.h already included, missing '#pragma once' in MotionDataService.h"
#endif
#define MOTIONLIBRARYPLUGIN_MotionDataService_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FLinearMovementParameters *****************************************
struct Z_Construct_UScriptStruct_FLinearMovementParameters_Statics;
#define FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_MotionDataService_h_15_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FLinearMovementParameters_Statics; \
	MOTIONLIBRARYPLUGIN_API static class UScriptStruct* StaticStruct();


struct FLinearMovementParameters;
// ********** End ScriptStruct FLinearMovementParameters *******************************************

// ********** Begin ScriptStruct FCircularMovementParameters ***************************************
struct Z_Construct_UScriptStruct_FCircularMovementParameters_Statics;
#define FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_MotionDataService_h_31_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FCircularMovementParameters_Statics; \
	MOTIONLIBRARYPLUGIN_API static class UScriptStruct* StaticStruct();


struct FCircularMovementParameters;
// ********** End ScriptStruct FCircularMovementParameters *****************************************

// ********** Begin Class UMotionDataService *******************************************************
struct Z_Construct_UClass_UMotionDataService_Statics;
MOTIONLIBRARYPLUGIN_API UClass* Z_Construct_UClass_UMotionDataService_NoRegister();

#define FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_MotionDataService_h_52_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMotionDataService(); \
	friend struct ::Z_Construct_UClass_UMotionDataService_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend MOTIONLIBRARYPLUGIN_API UClass* ::Z_Construct_UClass_UMotionDataService_NoRegister(); \
public: \
	DECLARE_CLASS2(UMotionDataService, UGameInstanceSubsystem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MotionLibraryPlugin"), Z_Construct_UClass_UMotionDataService_NoRegister) \
	DECLARE_SERIALIZER(UMotionDataService)


#define FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_MotionDataService_h_52_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMotionDataService(); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UMotionDataService(UMotionDataService&&) = delete; \
	UMotionDataService(const UMotionDataService&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMotionDataService); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMotionDataService); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UMotionDataService) \
	NO_API virtual ~UMotionDataService();


#define FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_MotionDataService_h_49_PROLOG
#define FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_MotionDataService_h_52_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_MotionDataService_h_52_INCLASS_NO_PURE_DECLS \
	FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_MotionDataService_h_52_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UMotionDataService;

// ********** End Class UMotionDataService *********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Flippy_Documents_Unreal_Projects_MotionProject_Plugins_MotionLibraryPlugin_Source_MotionLibraryPlugin_Public_MotionDataService_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
