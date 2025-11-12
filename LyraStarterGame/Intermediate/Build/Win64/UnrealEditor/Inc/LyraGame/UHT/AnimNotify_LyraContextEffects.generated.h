// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Feedback/ContextEffects/AnimNotify_LyraContextEffects.h"

#ifdef LYRAGAME_AnimNotify_LyraContextEffects_generated_h
#error "AnimNotify_LyraContextEffects.generated.h already included, missing '#pragma once' in AnimNotify_LyraContextEffects.h"
#endif
#define LYRAGAME_AnimNotify_LyraContextEffects_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

struct FGameplayTag;
struct FLyraContextEffectAnimNotifyAudioSettings;
struct FLyraContextEffectAnimNotifyTraceSettings;
struct FLyraContextEffectAnimNotifyVFXSettings;

// ********** Begin ScriptStruct FLyraContextEffectAnimNotifyVFXSettings ***************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_AnimNotify_LyraContextEffects_h_19_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraContextEffectAnimNotifyVFXSettings_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FLyraContextEffectAnimNotifyVFXSettings;
// ********** End ScriptStruct FLyraContextEffectAnimNotifyVFXSettings *****************************

// ********** Begin ScriptStruct FLyraContextEffectAnimNotifyAudioSettings *************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_AnimNotify_LyraContextEffects_h_33_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraContextEffectAnimNotifyAudioSettings_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FLyraContextEffectAnimNotifyAudioSettings;
// ********** End ScriptStruct FLyraContextEffectAnimNotifyAudioSettings ***************************

// ********** Begin ScriptStruct FLyraContextEffectAnimNotifyTraceSettings *************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_AnimNotify_LyraContextEffects_h_51_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraContextEffectAnimNotifyTraceSettings_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FLyraContextEffectAnimNotifyTraceSettings;
// ********** End ScriptStruct FLyraContextEffectAnimNotifyTraceSettings ***************************

// ********** Begin ScriptStruct FLyraContextEffectAnimNotifyPreviewSettings ***********************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_AnimNotify_LyraContextEffects_h_72_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraContextEffectAnimNotifyPreviewSettings_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FLyraContextEffectAnimNotifyPreviewSettings;
// ********** End ScriptStruct FLyraContextEffectAnimNotifyPreviewSettings *************************

// ********** Begin Class UAnimNotify_LyraContextEffects *******************************************
#if WITH_EDITOR
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_AnimNotify_LyraContextEffects_h_98_RPC_WRAPPERS_NO_PURE_DECLS_EOD \
	DECLARE_FUNCTION(execSetParameters);
#else // WITH_EDITOR
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_AnimNotify_LyraContextEffects_h_98_RPC_WRAPPERS_NO_PURE_DECLS_EOD
#endif // WITH_EDITOR


LYRAGAME_API UClass* Z_Construct_UClass_UAnimNotify_LyraContextEffects_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_AnimNotify_LyraContextEffects_h_98_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUAnimNotify_LyraContextEffects(); \
	friend struct Z_Construct_UClass_UAnimNotify_LyraContextEffects_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_UAnimNotify_LyraContextEffects_NoRegister(); \
public: \
	DECLARE_CLASS2(UAnimNotify_LyraContextEffects, UAnimNotify, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_UAnimNotify_LyraContextEffects_NoRegister) \
	DECLARE_SERIALIZER(UAnimNotify_LyraContextEffects) \
	static const TCHAR* StaticConfigName() {return TEXT("Game");} \



#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_AnimNotify_LyraContextEffects_h_98_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UAnimNotify_LyraContextEffects(UAnimNotify_LyraContextEffects&&) = delete; \
	UAnimNotify_LyraContextEffects(const UAnimNotify_LyraContextEffects&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, UAnimNotify_LyraContextEffects); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAnimNotify_LyraContextEffects); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UAnimNotify_LyraContextEffects) \
	LYRAGAME_API virtual ~UAnimNotify_LyraContextEffects();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_AnimNotify_LyraContextEffects_h_95_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_AnimNotify_LyraContextEffects_h_98_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_AnimNotify_LyraContextEffects_h_98_RPC_WRAPPERS_NO_PURE_DECLS_EOD \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_AnimNotify_LyraContextEffects_h_98_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_AnimNotify_LyraContextEffects_h_98_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UAnimNotify_LyraContextEffects;

// ********** End Class UAnimNotify_LyraContextEffects *********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_AnimNotify_LyraContextEffects_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
