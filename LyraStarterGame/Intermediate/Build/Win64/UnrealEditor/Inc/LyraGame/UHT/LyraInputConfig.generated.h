// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Input/LyraInputConfig.h"

#ifdef LYRAGAME_LyraInputConfig_generated_h
#error "LyraInputConfig.generated.h already included, missing '#pragma once' in LyraInputConfig.h"
#endif
#define LYRAGAME_LyraInputConfig_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class UInputAction;
struct FGameplayTag;

// ********** Begin ScriptStruct FLyraInputAction **************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Input_LyraInputConfig_h_22_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraInputAction_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FLyraInputAction;
// ********** End ScriptStruct FLyraInputAction ****************************************************

// ********** Begin Class ULyraInputConfig *********************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Input_LyraInputConfig_h_41_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execFindAbilityInputActionForTag); \
	DECLARE_FUNCTION(execFindNativeInputActionForTag);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraInputConfig_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Input_LyraInputConfig_h_41_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraInputConfig(); \
	friend struct Z_Construct_UClass_ULyraInputConfig_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraInputConfig_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraInputConfig, UDataAsset, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraInputConfig_NoRegister) \
	DECLARE_SERIALIZER(ULyraInputConfig)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Input_LyraInputConfig_h_41_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraInputConfig(ULyraInputConfig&&) = delete; \
	ULyraInputConfig(const ULyraInputConfig&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULyraInputConfig); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraInputConfig); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraInputConfig) \
	NO_API virtual ~ULyraInputConfig();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Input_LyraInputConfig_h_38_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Input_LyraInputConfig_h_41_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Input_LyraInputConfig_h_41_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Input_LyraInputConfig_h_41_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Input_LyraInputConfig_h_41_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraInputConfig;

// ********** End Class ULyraInputConfig ***********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Input_LyraInputConfig_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
