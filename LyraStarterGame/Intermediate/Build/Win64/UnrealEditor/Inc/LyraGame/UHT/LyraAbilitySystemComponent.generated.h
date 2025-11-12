// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "AbilitySystem/LyraAbilitySystemComponent.h"

#ifdef LYRAGAME_LyraAbilitySystemComponent_generated_h
#error "LyraAbilitySystemComponent.generated.h already included, missing '#pragma once' in LyraAbilitySystemComponent.h"
#endif
#define LYRAGAME_LyraAbilitySystemComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class UGameplayAbility;
struct FGameplayTagContainer;

// ********** Begin Class ULyraAbilitySystemComponent **********************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraAbilitySystemComponent_h_30_RPC_WRAPPERS_NO_PURE_DECLS \
	LYRAGAME_API virtual void ClientNotifyAbilityFailed_Implementation(const UGameplayAbility* Ability, FGameplayTagContainer const& FailureReason); \
	DECLARE_FUNCTION(execClientNotifyAbilityFailed);


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraAbilitySystemComponent_h_30_CALLBACK_WRAPPERS
LYRAGAME_API UClass* Z_Construct_UClass_ULyraAbilitySystemComponent_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraAbilitySystemComponent_h_30_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraAbilitySystemComponent(); \
	friend struct Z_Construct_UClass_ULyraAbilitySystemComponent_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraAbilitySystemComponent_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraAbilitySystemComponent, UAbilitySystemComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraAbilitySystemComponent_NoRegister) \
	DECLARE_SERIALIZER(ULyraAbilitySystemComponent)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraAbilitySystemComponent_h_30_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraAbilitySystemComponent(ULyraAbilitySystemComponent&&) = delete; \
	ULyraAbilitySystemComponent(const ULyraAbilitySystemComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraAbilitySystemComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraAbilitySystemComponent); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraAbilitySystemComponent) \
	LYRAGAME_API virtual ~ULyraAbilitySystemComponent();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraAbilitySystemComponent_h_27_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraAbilitySystemComponent_h_30_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraAbilitySystemComponent_h_30_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraAbilitySystemComponent_h_30_CALLBACK_WRAPPERS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraAbilitySystemComponent_h_30_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraAbilitySystemComponent_h_30_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraAbilitySystemComponent;

// ********** End Class ULyraAbilitySystemComponent ************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraAbilitySystemComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
