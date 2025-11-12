// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Audio/LyraAudioSettings.h"

#ifdef LYRAGAME_LyraAudioSettings_generated_h
#error "LyraAudioSettings.generated.h already included, missing '#pragma once' in LyraAudioSettings.h"
#endif
#define LYRAGAME_LyraAudioSettings_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FLyraSubmixEffectChainMap *****************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Audio_LyraAudioSettings_h_17_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraSubmixEffectChainMap_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FLyraSubmixEffectChainMap;
// ********** End ScriptStruct FLyraSubmixEffectChainMap *******************************************

// ********** Begin Class ULyraAudioSettings *******************************************************
LYRAGAME_API UClass* Z_Construct_UClass_ULyraAudioSettings_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Audio_LyraAudioSettings_h_33_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraAudioSettings(); \
	friend struct Z_Construct_UClass_ULyraAudioSettings_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraAudioSettings_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraAudioSettings, UDeveloperSettings, COMPILED_IN_FLAGS(0 | CLASS_DefaultConfig | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraAudioSettings_NoRegister) \
	DECLARE_SERIALIZER(ULyraAudioSettings) \
	static const TCHAR* StaticConfigName() {return TEXT("Game");} \



#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Audio_LyraAudioSettings_h_33_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	LYRAGAME_API ULyraAudioSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraAudioSettings(ULyraAudioSettings&&) = delete; \
	ULyraAudioSettings(const ULyraAudioSettings&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraAudioSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraAudioSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraAudioSettings) \
	LYRAGAME_API virtual ~ULyraAudioSettings();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Audio_LyraAudioSettings_h_30_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Audio_LyraAudioSettings_h_33_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Audio_LyraAudioSettings_h_33_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Audio_LyraAudioSettings_h_33_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraAudioSettings;

// ********** End Class ULyraAudioSettings *********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Audio_LyraAudioSettings_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
