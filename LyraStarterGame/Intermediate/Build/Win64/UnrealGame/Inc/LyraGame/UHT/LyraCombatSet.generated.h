// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "AbilitySystem/Attributes/LyraCombatSet.h"

#ifdef LYRAGAME_LyraCombatSet_generated_h
#error "LyraCombatSet.generated.h already included, missing '#pragma once' in LyraCombatSet.h"
#endif
#define LYRAGAME_LyraCombatSet_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"
#include "Net/Core/PushModel/PushModelMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

struct FGameplayAttributeData;

// ********** Begin Class ULyraCombatSet ***********************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Attributes_LyraCombatSet_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnRep_BaseHeal); \
	DECLARE_FUNCTION(execOnRep_BaseDamage);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraCombatSet_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Attributes_LyraCombatSet_h_23_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraCombatSet(); \
	friend struct Z_Construct_UClass_ULyraCombatSet_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraCombatSet_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraCombatSet, ULyraAttributeSet, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraCombatSet_NoRegister) \
	DECLARE_SERIALIZER(ULyraCombatSet) \
	NO_API void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override; \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		BaseDamage=NETFIELD_REP_START, \
		BaseHeal, \
		NETFIELD_REP_END=BaseHeal	}; \
	DECLARE_VALIDATE_GENERATED_REP_ENUMS(NO_API) \
private: \
	REPLICATED_BASE_CLASS(ULyraCombatSet) \
public:


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Attributes_LyraCombatSet_h_23_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraCombatSet(ULyraCombatSet&&) = delete; \
	ULyraCombatSet(const ULyraCombatSet&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULyraCombatSet); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraCombatSet); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ULyraCombatSet) \
	NO_API virtual ~ULyraCombatSet();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Attributes_LyraCombatSet_h_20_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Attributes_LyraCombatSet_h_23_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Attributes_LyraCombatSet_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Attributes_LyraCombatSet_h_23_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Attributes_LyraCombatSet_h_23_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraCombatSet;

// ********** End Class ULyraCombatSet *************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Attributes_LyraCombatSet_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
