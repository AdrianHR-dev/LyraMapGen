// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "GameFeatures/GameFeatureAction_AddAbilities.h"

#ifdef LYRAGAME_GameFeatureAction_AddAbilities_generated_h
#error "GameFeatureAction_AddAbilities.generated.h already included, missing '#pragma once' in GameFeatureAction_AddAbilities.h"
#endif
#define LYRAGAME_GameFeatureAction_AddAbilities_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FLyraAbilityGrant *************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameFeatures_GameFeatureAction_AddAbilities_h_21_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraAbilityGrant_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FLyraAbilityGrant;
// ********** End ScriptStruct FLyraAbilityGrant ***************************************************

// ********** Begin ScriptStruct FLyraAttributeSetGrant ********************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameFeatures_GameFeatureAction_AddAbilities_h_35_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraAttributeSetGrant_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FLyraAttributeSetGrant;
// ********** End ScriptStruct FLyraAttributeSetGrant **********************************************

// ********** Begin ScriptStruct FGameFeatureAbilitiesEntry ****************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameFeatures_GameFeatureAction_AddAbilities_h_49_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FGameFeatureAbilitiesEntry_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FGameFeatureAbilitiesEntry;
// ********** End ScriptStruct FGameFeatureAbilitiesEntry ******************************************

// ********** Begin Class UGameFeatureAction_AddAbilities ******************************************
LYRAGAME_API UClass* Z_Construct_UClass_UGameFeatureAction_AddAbilities_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameFeatures_GameFeatureAction_AddAbilities_h_77_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUGameFeatureAction_AddAbilities(); \
	friend struct Z_Construct_UClass_UGameFeatureAction_AddAbilities_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_UGameFeatureAction_AddAbilities_NoRegister(); \
public: \
	DECLARE_CLASS2(UGameFeatureAction_AddAbilities, UGameFeatureAction_WorldActionBase, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_UGameFeatureAction_AddAbilities_NoRegister) \
	DECLARE_SERIALIZER(UGameFeatureAction_AddAbilities)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameFeatures_GameFeatureAction_AddAbilities_h_77_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	LYRAGAME_API UGameFeatureAction_AddAbilities(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UGameFeatureAction_AddAbilities(UGameFeatureAction_AddAbilities&&) = delete; \
	UGameFeatureAction_AddAbilities(const UGameFeatureAction_AddAbilities&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, UGameFeatureAction_AddAbilities); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGameFeatureAction_AddAbilities); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGameFeatureAction_AddAbilities) \
	LYRAGAME_API virtual ~UGameFeatureAction_AddAbilities();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameFeatures_GameFeatureAction_AddAbilities_h_74_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameFeatures_GameFeatureAction_AddAbilities_h_77_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameFeatures_GameFeatureAction_AddAbilities_h_77_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameFeatures_GameFeatureAction_AddAbilities_h_77_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UGameFeatureAction_AddAbilities;

// ********** End Class UGameFeatureAction_AddAbilities ********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameFeatures_GameFeatureAction_AddAbilities_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
