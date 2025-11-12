// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "AbilitySystem/LyraGlobalAbilitySystem.h"

#ifdef LYRAGAME_LyraGlobalAbilitySystem_generated_h
#error "LyraGlobalAbilitySystem.generated.h already included, missing '#pragma once' in LyraGlobalAbilitySystem.h"
#endif
#define LYRAGAME_LyraGlobalAbilitySystem_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class UGameplayAbility;
class UGameplayEffect;

// ********** Begin ScriptStruct FGlobalAppliedAbilityList *****************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraGlobalAbilitySystem_h_23_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FGlobalAppliedAbilityList_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FGlobalAppliedAbilityList;
// ********** End ScriptStruct FGlobalAppliedAbilityList *******************************************

// ********** Begin ScriptStruct FGlobalAppliedEffectList ******************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraGlobalAbilitySystem_h_36_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FGlobalAppliedEffectList_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FGlobalAppliedEffectList;
// ********** End ScriptStruct FGlobalAppliedEffectList ********************************************

// ********** Begin Class ULyraGlobalAbilitySystem *************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraGlobalAbilitySystem_h_49_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execRemoveEffectFromAll); \
	DECLARE_FUNCTION(execRemoveAbilityFromAll); \
	DECLARE_FUNCTION(execApplyEffectToAll); \
	DECLARE_FUNCTION(execApplyAbilityToAll);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraGlobalAbilitySystem_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraGlobalAbilitySystem_h_49_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraGlobalAbilitySystem(); \
	friend struct Z_Construct_UClass_ULyraGlobalAbilitySystem_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraGlobalAbilitySystem_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraGlobalAbilitySystem, UWorldSubsystem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraGlobalAbilitySystem_NoRegister) \
	DECLARE_SERIALIZER(ULyraGlobalAbilitySystem)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraGlobalAbilitySystem_h_49_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraGlobalAbilitySystem(ULyraGlobalAbilitySystem&&) = delete; \
	ULyraGlobalAbilitySystem(const ULyraGlobalAbilitySystem&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULyraGlobalAbilitySystem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraGlobalAbilitySystem); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ULyraGlobalAbilitySystem) \
	NO_API virtual ~ULyraGlobalAbilitySystem();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraGlobalAbilitySystem_h_46_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraGlobalAbilitySystem_h_49_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraGlobalAbilitySystem_h_49_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraGlobalAbilitySystem_h_49_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraGlobalAbilitySystem_h_49_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraGlobalAbilitySystem;

// ********** End Class ULyraGlobalAbilitySystem ***************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraGlobalAbilitySystem_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
