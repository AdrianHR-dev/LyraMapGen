// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Settings/LyraSettingsLocal.h"

#ifdef LYRAGAME_LyraSettingsLocal_generated_h
#error "LyraSettingsLocal.generated.h already included, missing '#pragma once' in LyraSettingsLocal.h"
#endif
#define LYRAGAME_LyraSettingsLocal_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FLyraScalabilitySnapshot ******************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Settings_LyraSettingsLocal_h_23_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraScalabilitySnapshot_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FLyraScalabilitySnapshot;
// ********** End ScriptStruct FLyraScalabilitySnapshot ********************************************

// ********** Begin Class ULyraSettingsLocal *******************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Settings_LyraSettingsLocal_h_38_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSetNumberOfReplaysToKeep); \
	DECLARE_FUNCTION(execGetNumberOfReplaysToKeep); \
	DECLARE_FUNCTION(execSetShouldAutoRecordReplays); \
	DECLARE_FUNCTION(execShouldAutoRecordReplays); \
	DECLARE_FUNCTION(execGetControllerPlatform); \
	DECLARE_FUNCTION(execSetControllerPlatform); \
	DECLARE_FUNCTION(execSetSafeZone); \
	DECLARE_FUNCTION(execGetSafeZone); \
	DECLARE_FUNCTION(execIsSafeZoneSet); \
	DECLARE_FUNCTION(execSetAudioOutputDeviceId); \
	DECLARE_FUNCTION(execGetAudioOutputDeviceId); \
	DECLARE_FUNCTION(execSetVoiceChatVolume); \
	DECLARE_FUNCTION(execGetVoiceChatVolume); \
	DECLARE_FUNCTION(execSetDialogueVolume); \
	DECLARE_FUNCTION(execGetDialogueVolume); \
	DECLARE_FUNCTION(execSetSoundFXVolume); \
	DECLARE_FUNCTION(execGetSoundFXVolume); \
	DECLARE_FUNCTION(execSetMusicVolume); \
	DECLARE_FUNCTION(execGetMusicVolume); \
	DECLARE_FUNCTION(execSetOverallVolume); \
	DECLARE_FUNCTION(execGetOverallVolume); \
	DECLARE_FUNCTION(execRunAutoBenchmark); \
	DECLARE_FUNCTION(execShouldRunAutoBenchmarkAtStartup); \
	DECLARE_FUNCTION(execCanRunAutoBenchmark); \
	DECLARE_FUNCTION(execSetHDRAudioModeEnabled); \
	DECLARE_FUNCTION(execIsHDRAudioModeEnabled); \
	DECLARE_FUNCTION(execCanModifyHeadphoneModeEnabled); \
	DECLARE_FUNCTION(execSetHeadphoneModeEnabled); \
	DECLARE_FUNCTION(execIsHeadphoneModeEnabled); \
	DECLARE_FUNCTION(execSetDesiredDeviceProfileQualitySuffix); \
	DECLARE_FUNCTION(execGetDesiredDeviceProfileQualitySuffix); \
	DECLARE_FUNCTION(execSetFrameRateLimit_Always); \
	DECLARE_FUNCTION(execGetFrameRateLimit_Always); \
	DECLARE_FUNCTION(execSetFrameRateLimit_WhenBackgrounded); \
	DECLARE_FUNCTION(execGetFrameRateLimit_WhenBackgrounded); \
	DECLARE_FUNCTION(execSetFrameRateLimit_InMenu); \
	DECLARE_FUNCTION(execGetFrameRateLimit_InMenu); \
	DECLARE_FUNCTION(execSetFrameRateLimit_OnBattery); \
	DECLARE_FUNCTION(execGetFrameRateLimit_OnBattery); \
	DECLARE_FUNCTION(execSetDisplayGamma); \
	DECLARE_FUNCTION(execGetDisplayGamma); \
	DECLARE_FUNCTION(execGetEnableLatencyTrackingStats); \
	DECLARE_FUNCTION(execSetEnableLatencyTrackingStats); \
	DECLARE_FUNCTION(execGetEnableLatencyFlashIndicators); \
	DECLARE_FUNCTION(execSetEnableLatencyFlashIndicators);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraSettingsLocal_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Settings_LyraSettingsLocal_h_38_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraSettingsLocal(); \
	friend struct Z_Construct_UClass_ULyraSettingsLocal_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraSettingsLocal_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraSettingsLocal, UGameUserSettings, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraSettingsLocal_NoRegister) \
	DECLARE_SERIALIZER(ULyraSettingsLocal)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Settings_LyraSettingsLocal_h_38_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraSettingsLocal(ULyraSettingsLocal&&) = delete; \
	ULyraSettingsLocal(const ULyraSettingsLocal&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULyraSettingsLocal); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraSettingsLocal); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ULyraSettingsLocal) \
	NO_API virtual ~ULyraSettingsLocal();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Settings_LyraSettingsLocal_h_35_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Settings_LyraSettingsLocal_h_38_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Settings_LyraSettingsLocal_h_38_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Settings_LyraSettingsLocal_h_38_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Settings_LyraSettingsLocal_h_38_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraSettingsLocal;

// ********** End Class ULyraSettingsLocal *********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Settings_LyraSettingsLocal_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
