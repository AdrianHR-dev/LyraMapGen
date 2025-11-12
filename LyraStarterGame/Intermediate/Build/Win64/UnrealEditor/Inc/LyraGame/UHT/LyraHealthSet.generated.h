// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "AbilitySystem/Attributes/LyraHealthSet.h"

#ifdef LYRAGAME_LyraHealthSet_generated_h
#error "LyraHealthSet.generated.h already included, missing '#pragma once' in LyraHealthSet.h"
#endif
#define LYRAGAME_LyraHealthSet_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"
#include "Net/Core/PushModel/PushModelMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

struct FGameplayAttributeData;

// ********** Begin Class ULyraHealthSet ***********************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Attributes_LyraHealthSet_h_34_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnRep_MaxHealth); \
	DECLARE_FUNCTION(execOnRep_Health);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraHealthSet_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Attributes_LyraHealthSet_h_34_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraHealthSet(); \
	friend struct Z_Construct_UClass_ULyraHealthSet_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraHealthSet_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraHealthSet, ULyraAttributeSet, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraHealthSet_NoRegister) \
	DECLARE_SERIALIZER(ULyraHealthSet) \
	LYRAGAME_API void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override; \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		Health=NETFIELD_REP_START, \
		MaxHealth, \
		NETFIELD_REP_END=MaxHealth	}; \
	DECLARE_VALIDATE_GENERATED_REP_ENUMS(LYRAGAME_API) \
private: \
	REPLICATED_BASE_CLASS(ULyraHealthSet) \
public:


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Attributes_LyraHealthSet_h_34_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraHealthSet(ULyraHealthSet&&) = delete; \
	ULyraHealthSet(const ULyraHealthSet&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraHealthSet); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraHealthSet); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ULyraHealthSet) \
	LYRAGAME_API virtual ~ULyraHealthSet();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Attributes_LyraHealthSet_h_31_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Attributes_LyraHealthSet_h_34_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Attributes_LyraHealthSet_h_34_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Attributes_LyraHealthSet_h_34_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Attributes_LyraHealthSet_h_34_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraHealthSet;

// ********** End Class ULyraHealthSet *************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Attributes_LyraHealthSet_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
