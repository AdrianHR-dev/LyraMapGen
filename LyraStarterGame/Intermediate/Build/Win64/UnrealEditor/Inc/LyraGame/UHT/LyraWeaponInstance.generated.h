// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Weapons/LyraWeaponInstance.h"

#ifdef LYRAGAME_LyraWeaponInstance_generated_h
#error "LyraWeaponInstance.generated.h already included, missing '#pragma once' in LyraWeaponInstance.h"
#endif
#define LYRAGAME_LyraWeaponInstance_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class AActor;
class UAnimInstance;
struct FGameplayTagContainer;
struct FPlatformUserId;

// ********** Begin Class ULyraWeaponInstance ******************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraWeaponInstance_h_27_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnDeathStarted); \
	DECLARE_FUNCTION(execGetOwningUserId); \
	DECLARE_FUNCTION(execPickBestAnimLayer); \
	DECLARE_FUNCTION(execGetTimeSinceLastInteractedWith); \
	DECLARE_FUNCTION(execUpdateFiringTime);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraWeaponInstance_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraWeaponInstance_h_27_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraWeaponInstance(); \
	friend struct Z_Construct_UClass_ULyraWeaponInstance_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraWeaponInstance_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraWeaponInstance, ULyraEquipmentInstance, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraWeaponInstance_NoRegister) \
	DECLARE_SERIALIZER(ULyraWeaponInstance)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraWeaponInstance_h_27_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraWeaponInstance(ULyraWeaponInstance&&) = delete; \
	ULyraWeaponInstance(const ULyraWeaponInstance&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraWeaponInstance); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraWeaponInstance); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraWeaponInstance) \
	LYRAGAME_API virtual ~ULyraWeaponInstance();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraWeaponInstance_h_24_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraWeaponInstance_h_27_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraWeaponInstance_h_27_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraWeaponInstance_h_27_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraWeaponInstance_h_27_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraWeaponInstance;

// ********** End Class ULyraWeaponInstance ********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Weapons_LyraWeaponInstance_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
