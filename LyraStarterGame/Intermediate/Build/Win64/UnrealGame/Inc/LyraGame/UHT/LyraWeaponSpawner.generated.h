// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Weapons/LyraWeaponSpawner.h"

#ifdef LYRAGAME_LyraWeaponSpawner_generated_h
#error "LyraWeaponSpawner.generated.h already included, missing '#pragma once' in LyraWeaponSpawner.h"
#endif
#define LYRAGAME_LyraWeaponSpawner_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class AActor;
class APawn;
class ULyraInventoryItemDefinition;
class UPrimitiveComponent;
struct FGameplayTag;
struct FHitResult;

// ********** Begin Class ALyraWeaponSpawner *******************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraWeaponSpawner_h_27_RPC_WRAPPERS_NO_PURE_DECLS \
	LYRAGAME_API virtual void PlayRespawnEffects_Implementation(); \
	LYRAGAME_API virtual void PlayPickupEffects_Implementation(); \
	LYRAGAME_API virtual void AttemptPickUpWeapon_Implementation(APawn* Pawn); \
	DECLARE_FUNCTION(execGetDefaultStatFromItemDef); \
	DECLARE_FUNCTION(execOnRep_WeaponAvailability); \
	DECLARE_FUNCTION(execPlayRespawnEffects); \
	DECLARE_FUNCTION(execPlayPickupEffects); \
	DECLARE_FUNCTION(execOnCoolDownTimerComplete); \
	DECLARE_FUNCTION(execResetCoolDown); \
	DECLARE_FUNCTION(execAttemptPickUpWeapon); \
	DECLARE_FUNCTION(execOnOverlapBegin);


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraWeaponSpawner_h_27_CALLBACK_WRAPPERS
LYRAGAME_API UClass* Z_Construct_UClass_ALyraWeaponSpawner_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraWeaponSpawner_h_27_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesALyraWeaponSpawner(); \
	friend struct Z_Construct_UClass_ALyraWeaponSpawner_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ALyraWeaponSpawner_NoRegister(); \
public: \
	DECLARE_CLASS2(ALyraWeaponSpawner, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ALyraWeaponSpawner_NoRegister) \
	DECLARE_SERIALIZER(ALyraWeaponSpawner) \
	LYRAGAME_API void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override; \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		bIsWeaponAvailable=NETFIELD_REP_START, \
		NETFIELD_REP_END=bIsWeaponAvailable	}; \
	DECLARE_VALIDATE_GENERATED_REP_ENUMS(LYRAGAME_API)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraWeaponSpawner_h_27_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ALyraWeaponSpawner(ALyraWeaponSpawner&&) = delete; \
	ALyraWeaponSpawner(const ALyraWeaponSpawner&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ALyraWeaponSpawner); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ALyraWeaponSpawner); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ALyraWeaponSpawner) \
	LYRAGAME_API virtual ~ALyraWeaponSpawner();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraWeaponSpawner_h_24_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraWeaponSpawner_h_27_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraWeaponSpawner_h_27_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraWeaponSpawner_h_27_CALLBACK_WRAPPERS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraWeaponSpawner_h_27_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraWeaponSpawner_h_27_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ALyraWeaponSpawner;

// ********** End Class ALyraWeaponSpawner *********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraWeaponSpawner_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
