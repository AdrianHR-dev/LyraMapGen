// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Development/LyraPlatformEmulationSettings.h"

#ifdef LYRAGAME_LyraPlatformEmulationSettings_generated_h
#error "LyraPlatformEmulationSettings.generated.h already included, missing '#pragma once' in LyraPlatformEmulationSettings.h"
#endif
#define LYRAGAME_LyraPlatformEmulationSettings_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ULyraPlatformEmulationSettings *******************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Development_LyraPlatformEmulationSettings_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetKnownDeviceProfiles); \
	DECLARE_FUNCTION(execGetKnownPlatformIds);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraPlatformEmulationSettings_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Development_LyraPlatformEmulationSettings_h_17_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraPlatformEmulationSettings(); \
	friend struct Z_Construct_UClass_ULyraPlatformEmulationSettings_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraPlatformEmulationSettings_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraPlatformEmulationSettings, UDeveloperSettingsBackedByCVars, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraPlatformEmulationSettings_NoRegister) \
	DECLARE_SERIALIZER(ULyraPlatformEmulationSettings) \
	static const TCHAR* StaticConfigName() {return TEXT("EditorPerProjectUserSettings");} \



#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Development_LyraPlatformEmulationSettings_h_17_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraPlatformEmulationSettings(ULyraPlatformEmulationSettings&&) = delete; \
	ULyraPlatformEmulationSettings(const ULyraPlatformEmulationSettings&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraPlatformEmulationSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraPlatformEmulationSettings); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ULyraPlatformEmulationSettings) \
	LYRAGAME_API virtual ~ULyraPlatformEmulationSettings();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Development_LyraPlatformEmulationSettings_h_14_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Development_LyraPlatformEmulationSettings_h_17_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Development_LyraPlatformEmulationSettings_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Development_LyraPlatformEmulationSettings_h_17_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Development_LyraPlatformEmulationSettings_h_17_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraPlatformEmulationSettings;

// ********** End Class ULyraPlatformEmulationSettings *********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Development_LyraPlatformEmulationSettings_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
