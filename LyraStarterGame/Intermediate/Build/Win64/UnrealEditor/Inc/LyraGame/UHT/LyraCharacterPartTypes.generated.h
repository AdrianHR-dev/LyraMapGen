// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Cosmetics/LyraCharacterPartTypes.h"

#ifdef LYRAGAME_LyraCharacterPartTypes_generated_h
#error "LyraCharacterPartTypes.generated.h already included, missing '#pragma once' in LyraCharacterPartTypes.h"
#endif
#define LYRAGAME_LyraCharacterPartTypes_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FLyraCharacterPartHandle ******************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Cosmetics_LyraCharacterPartTypes_h_33_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraCharacterPartHandle_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FLyraCharacterPartHandle;
// ********** End ScriptStruct FLyraCharacterPartHandle ********************************************

// ********** Begin ScriptStruct FLyraCharacterPart ************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Cosmetics_LyraCharacterPartTypes_h_58_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraCharacterPart_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FLyraCharacterPart;
// ********** End ScriptStruct FLyraCharacterPart **************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Cosmetics_LyraCharacterPartTypes_h

// ********** Begin Enum ECharacterCustomizationCollisionMode **************************************
#define FOREACH_ENUM_ECHARACTERCUSTOMIZATIONCOLLISIONMODE(op) \
	op(ECharacterCustomizationCollisionMode::NoCollision) \
	op(ECharacterCustomizationCollisionMode::UseCollisionFromCharacterPart) 

enum class ECharacterCustomizationCollisionMode : uint8;
template<> struct TIsUEnumClass<ECharacterCustomizationCollisionMode> { enum { Value = true }; };
template<> LYRAGAME_API UEnum* StaticEnum<ECharacterCustomizationCollisionMode>();
// ********** End Enum ECharacterCustomizationCollisionMode ****************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
