// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Weapons/LyraGameplayAbility_RangedWeapon.h"

#ifdef LYRAGAME_LyraGameplayAbility_RangedWeapon_generated_h
#error "LyraGameplayAbility_RangedWeapon.generated.h already included, missing '#pragma once' in LyraGameplayAbility_RangedWeapon.h"
#endif
#define LYRAGAME_LyraGameplayAbility_RangedWeapon_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class ULyraRangedWeaponInstance;
struct FGameplayAbilityTargetDataHandle;

// ********** Begin Class ULyraGameplayAbility_RangedWeapon ****************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraGameplayAbility_RangedWeapon_h_49_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execStartRangedWeaponTargeting); \
	DECLARE_FUNCTION(execGetWeaponInstance);


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraGameplayAbility_RangedWeapon_h_49_CALLBACK_WRAPPERS
LYRAGAME_API UClass* Z_Construct_UClass_ULyraGameplayAbility_RangedWeapon_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraGameplayAbility_RangedWeapon_h_49_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraGameplayAbility_RangedWeapon(); \
	friend struct Z_Construct_UClass_ULyraGameplayAbility_RangedWeapon_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraGameplayAbility_RangedWeapon_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraGameplayAbility_RangedWeapon, ULyraGameplayAbility_FromEquipment, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraGameplayAbility_RangedWeapon_NoRegister) \
	DECLARE_SERIALIZER(ULyraGameplayAbility_RangedWeapon)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraGameplayAbility_RangedWeapon_h_49_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraGameplayAbility_RangedWeapon(ULyraGameplayAbility_RangedWeapon&&) = delete; \
	ULyraGameplayAbility_RangedWeapon(const ULyraGameplayAbility_RangedWeapon&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULyraGameplayAbility_RangedWeapon); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraGameplayAbility_RangedWeapon); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraGameplayAbility_RangedWeapon) \
	NO_API virtual ~ULyraGameplayAbility_RangedWeapon();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraGameplayAbility_RangedWeapon_h_46_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraGameplayAbility_RangedWeapon_h_49_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraGameplayAbility_RangedWeapon_h_49_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraGameplayAbility_RangedWeapon_h_49_CALLBACK_WRAPPERS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraGameplayAbility_RangedWeapon_h_49_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraGameplayAbility_RangedWeapon_h_49_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraGameplayAbility_RangedWeapon;

// ********** End Class ULyraGameplayAbility_RangedWeapon ******************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraGameplayAbility_RangedWeapon_h

// ********** Begin Enum ELyraAbilityTargetingSource ***********************************************
#define FOREACH_ENUM_ELYRAABILITYTARGETINGSOURCE(op) \
	op(ELyraAbilityTargetingSource::CameraTowardsFocus) \
	op(ELyraAbilityTargetingSource::PawnForward) \
	op(ELyraAbilityTargetingSource::PawnTowardsFocus) \
	op(ELyraAbilityTargetingSource::WeaponForward) \
	op(ELyraAbilityTargetingSource::WeaponTowardsFocus) \
	op(ELyraAbilityTargetingSource::Custom) 

enum class ELyraAbilityTargetingSource : uint8;
template<> struct TIsUEnumClass<ELyraAbilityTargetingSource> { enum { Value = true }; };
template<> LYRAGAME_API UEnum* StaticEnum<ELyraAbilityTargetingSource>();
// ********** End Enum ELyraAbilityTargetingSource *************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
