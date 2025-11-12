// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Character/LyraHealthComponent.h"

#ifdef LYRAGAME_LyraHealthComponent_generated_h
#error "LyraHealthComponent.generated.h already included, missing '#pragma once' in LyraHealthComponent.h"
#endif
#define LYRAGAME_LyraHealthComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class AActor;
class ULyraAbilitySystemComponent;
class ULyraHealthComponent;
enum class ELyraDeathState : uint8;

// ********** Begin Delegate FLyraHealth_DeathEvent ************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraHealthComponent_h_19_DELEGATE \
LYRAGAME_API void FLyraHealth_DeathEvent_DelegateWrapper(const FMulticastScriptDelegate& LyraHealth_DeathEvent, AActor* OwningActor);


// ********** End Delegate FLyraHealth_DeathEvent **************************************************

// ********** Begin Delegate FLyraHealth_AttributeChanged ******************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraHealthComponent_h_20_DELEGATE \
LYRAGAME_API void FLyraHealth_AttributeChanged_DelegateWrapper(const FMulticastScriptDelegate& LyraHealth_AttributeChanged, ULyraHealthComponent* HealthComponent, float OldValue, float NewValue, AActor* Instigator);


// ********** End Delegate FLyraHealth_AttributeChanged ********************************************

// ********** Begin Class ULyraHealthComponent *****************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraHealthComponent_h_44_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnRep_DeathState); \
	DECLARE_FUNCTION(execIsDeadOrDying); \
	DECLARE_FUNCTION(execGetDeathState); \
	DECLARE_FUNCTION(execGetHealthNormalized); \
	DECLARE_FUNCTION(execGetMaxHealth); \
	DECLARE_FUNCTION(execGetHealth); \
	DECLARE_FUNCTION(execUninitializeFromAbilitySystem); \
	DECLARE_FUNCTION(execInitializeWithAbilitySystem); \
	DECLARE_FUNCTION(execFindHealthComponent);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraHealthComponent_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraHealthComponent_h_44_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraHealthComponent(); \
	friend struct Z_Construct_UClass_ULyraHealthComponent_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraHealthComponent_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraHealthComponent, UGameFrameworkComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraHealthComponent_NoRegister) \
	DECLARE_SERIALIZER(ULyraHealthComponent) \
	LYRAGAME_API void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override; \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		DeathState=NETFIELD_REP_START, \
		NETFIELD_REP_END=DeathState	}; \
	DECLARE_VALIDATE_GENERATED_REP_ENUMS(LYRAGAME_API)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraHealthComponent_h_44_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraHealthComponent(ULyraHealthComponent&&) = delete; \
	ULyraHealthComponent(const ULyraHealthComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraHealthComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraHealthComponent); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraHealthComponent) \
	LYRAGAME_API virtual ~ULyraHealthComponent();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraHealthComponent_h_41_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraHealthComponent_h_44_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraHealthComponent_h_44_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraHealthComponent_h_44_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraHealthComponent_h_44_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraHealthComponent;

// ********** End Class ULyraHealthComponent *******************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraHealthComponent_h

// ********** Begin Enum ELyraDeathState ***********************************************************
#define FOREACH_ENUM_ELYRADEATHSTATE(op) \
	op(ELyraDeathState::NotDead) \
	op(ELyraDeathState::DeathStarted) \
	op(ELyraDeathState::DeathFinished) 

enum class ELyraDeathState : uint8;
template<> struct TIsUEnumClass<ELyraDeathState> { enum { Value = true }; };
template<> LYRAGAME_API UEnum* StaticEnum<ELyraDeathState>();
// ********** End Enum ELyraDeathState *************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
