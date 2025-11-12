// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Character/LyraCharacterMovementComponent.h"

#ifdef LYRAGAME_LyraCharacterMovementComponent_generated_h
#error "LyraCharacterMovementComponent.generated.h already included, missing '#pragma once' in LyraCharacterMovementComponent.h"
#endif
#define LYRAGAME_LyraCharacterMovementComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

struct FLyraCharacterGroundInfo;

// ********** Begin ScriptStruct FLyraCharacterGroundInfo ******************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraCharacterMovementComponent_h_25_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraCharacterGroundInfo_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FLyraCharacterGroundInfo;
// ********** End ScriptStruct FLyraCharacterGroundInfo ********************************************

// ********** Begin Class ULyraCharacterMovementComponent ******************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraCharacterMovementComponent_h_50_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetGroundInfo);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraCharacterMovementComponent_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraCharacterMovementComponent_h_50_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraCharacterMovementComponent(); \
	friend struct Z_Construct_UClass_ULyraCharacterMovementComponent_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraCharacterMovementComponent_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraCharacterMovementComponent, UCharacterMovementComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraCharacterMovementComponent_NoRegister) \
	DECLARE_SERIALIZER(ULyraCharacterMovementComponent) \
	static const TCHAR* StaticConfigName() {return TEXT("Game");} \



#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraCharacterMovementComponent_h_50_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraCharacterMovementComponent(ULyraCharacterMovementComponent&&) = delete; \
	ULyraCharacterMovementComponent(const ULyraCharacterMovementComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraCharacterMovementComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraCharacterMovementComponent); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraCharacterMovementComponent) \
	LYRAGAME_API virtual ~ULyraCharacterMovementComponent();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraCharacterMovementComponent_h_47_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraCharacterMovementComponent_h_50_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraCharacterMovementComponent_h_50_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraCharacterMovementComponent_h_50_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraCharacterMovementComponent_h_50_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraCharacterMovementComponent;

// ********** End Class ULyraCharacterMovementComponent ********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraCharacterMovementComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
