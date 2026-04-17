// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "AbilitySystem/Abilities/LyraGameplayAbility.h"

#ifdef LYRAGAME_LyraGameplayAbility_generated_h
#error "LyraGameplayAbility.generated.h already included, missing '#pragma once' in LyraGameplayAbility.h"
#endif
#define LYRAGAME_LyraGameplayAbility_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class AController;
class ALyraCharacter;
class ALyraPlayerController;
class ULyraAbilitySystemComponent;
class ULyraCameraMode;
class ULyraHeroComponent;
enum class ELyraAbilityActivationGroup : uint8;
struct FGameplayTagContainer;

// ********** Begin ScriptStruct FLyraAbilityMontageFailureMessage *********************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Abilities_LyraGameplayAbility_h_76_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraAbilityMontageFailureMessage_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FLyraAbilityMontageFailureMessage;
// ********** End ScriptStruct FLyraAbilityMontageFailureMessage ***********************************

// ********** Begin Class ULyraGameplayAbility *****************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Abilities_LyraGameplayAbility_h_103_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execClearCameraMode); \
	DECLARE_FUNCTION(execSetCameraMode); \
	DECLARE_FUNCTION(execChangeActivationGroup); \
	DECLARE_FUNCTION(execCanChangeActivationGroup); \
	DECLARE_FUNCTION(execGetHeroComponentFromActorInfo); \
	DECLARE_FUNCTION(execGetLyraCharacterFromActorInfo); \
	DECLARE_FUNCTION(execGetControllerFromActorInfo); \
	DECLARE_FUNCTION(execGetLyraPlayerControllerFromActorInfo); \
	DECLARE_FUNCTION(execGetLyraAbilitySystemComponentFromActorInfo);


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Abilities_LyraGameplayAbility_h_103_CALLBACK_WRAPPERS
LYRAGAME_API UClass* Z_Construct_UClass_ULyraGameplayAbility_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Abilities_LyraGameplayAbility_h_103_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraGameplayAbility(); \
	friend struct Z_Construct_UClass_ULyraGameplayAbility_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraGameplayAbility_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraGameplayAbility, UGameplayAbility, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraGameplayAbility_NoRegister) \
	DECLARE_SERIALIZER(ULyraGameplayAbility)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Abilities_LyraGameplayAbility_h_103_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraGameplayAbility(ULyraGameplayAbility&&) = delete; \
	ULyraGameplayAbility(const ULyraGameplayAbility&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraGameplayAbility); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraGameplayAbility); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraGameplayAbility) \
	LYRAGAME_API virtual ~ULyraGameplayAbility();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Abilities_LyraGameplayAbility_h_100_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Abilities_LyraGameplayAbility_h_103_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Abilities_LyraGameplayAbility_h_103_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Abilities_LyraGameplayAbility_h_103_CALLBACK_WRAPPERS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Abilities_LyraGameplayAbility_h_103_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Abilities_LyraGameplayAbility_h_103_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraGameplayAbility;

// ********** End Class ULyraGameplayAbility *******************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Abilities_LyraGameplayAbility_h

// ********** Begin Enum ELyraAbilityActivationPolicy **********************************************
#define FOREACH_ENUM_ELYRAABILITYACTIVATIONPOLICY(op) \
	op(ELyraAbilityActivationPolicy::OnInputTriggered) \
	op(ELyraAbilityActivationPolicy::WhileInputActive) \
	op(ELyraAbilityActivationPolicy::OnSpawn) 

enum class ELyraAbilityActivationPolicy : uint8;
template<> struct TIsUEnumClass<ELyraAbilityActivationPolicy> { enum { Value = true }; };
template<> LYRAGAME_API UEnum* StaticEnum<ELyraAbilityActivationPolicy>();
// ********** End Enum ELyraAbilityActivationPolicy ************************************************

// ********** Begin Enum ELyraAbilityActivationGroup ***********************************************
#define FOREACH_ENUM_ELYRAABILITYACTIVATIONGROUP(op) \
	op(ELyraAbilityActivationGroup::Independent) \
	op(ELyraAbilityActivationGroup::Exclusive_Replaceable) \
	op(ELyraAbilityActivationGroup::Exclusive_Blocking) 

enum class ELyraAbilityActivationGroup : uint8;
template<> struct TIsUEnumClass<ELyraAbilityActivationGroup> { enum { Value = true }; };
template<> LYRAGAME_API UEnum* StaticEnum<ELyraAbilityActivationGroup>();
// ********** End Enum ELyraAbilityActivationGroup *************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
