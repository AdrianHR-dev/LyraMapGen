// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Cosmetics/LyraCosmeticDeveloperSettings.h"

#ifdef LYRAGAME_LyraCosmeticDeveloperSettings_generated_h
#error "LyraCosmeticDeveloperSettings.generated.h already included, missing '#pragma once' in LyraCosmeticDeveloperSettings.h"
#endif
#define LYRAGAME_LyraCosmeticDeveloperSettings_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ULyraCosmeticDeveloperSettings *******************************************
LYRAGAME_API UClass* Z_Construct_UClass_ULyraCosmeticDeveloperSettings_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Cosmetics_LyraCosmeticDeveloperSettings_h_28_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraCosmeticDeveloperSettings(); \
	friend struct Z_Construct_UClass_ULyraCosmeticDeveloperSettings_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraCosmeticDeveloperSettings_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraCosmeticDeveloperSettings, UDeveloperSettingsBackedByCVars, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraCosmeticDeveloperSettings_NoRegister) \
	DECLARE_SERIALIZER(ULyraCosmeticDeveloperSettings) \
	static const TCHAR* StaticConfigName() {return TEXT("EditorPerProjectUserSettings");} \



#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Cosmetics_LyraCosmeticDeveloperSettings_h_28_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraCosmeticDeveloperSettings(ULyraCosmeticDeveloperSettings&&) = delete; \
	ULyraCosmeticDeveloperSettings(const ULyraCosmeticDeveloperSettings&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraCosmeticDeveloperSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraCosmeticDeveloperSettings); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ULyraCosmeticDeveloperSettings) \
	LYRAGAME_API virtual ~ULyraCosmeticDeveloperSettings();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Cosmetics_LyraCosmeticDeveloperSettings_h_25_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Cosmetics_LyraCosmeticDeveloperSettings_h_28_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Cosmetics_LyraCosmeticDeveloperSettings_h_28_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Cosmetics_LyraCosmeticDeveloperSettings_h_28_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraCosmeticDeveloperSettings;

// ********** End Class ULyraCosmeticDeveloperSettings *********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Cosmetics_LyraCosmeticDeveloperSettings_h

// ********** Begin Enum ECosmeticCheatMode ********************************************************
#define FOREACH_ENUM_ECOSMETICCHEATMODE(op) \
	op(ECosmeticCheatMode::ReplaceParts) \
	op(ECosmeticCheatMode::AddParts) 

enum class ECosmeticCheatMode;
template<> struct TIsUEnumClass<ECosmeticCheatMode> { enum { Value = true }; };
template<> LYRAGAME_API UEnum* StaticEnum<ECosmeticCheatMode>();
// ********** End Enum ECosmeticCheatMode **********************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
