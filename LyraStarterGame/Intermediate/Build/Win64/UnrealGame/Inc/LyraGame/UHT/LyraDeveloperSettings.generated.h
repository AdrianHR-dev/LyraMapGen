// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Development/LyraDeveloperSettings.h"

#ifdef LYRAGAME_LyraDeveloperSettings_generated_h
#error "LyraDeveloperSettings.generated.h already included, missing '#pragma once' in LyraDeveloperSettings.h"
#endif
#define LYRAGAME_LyraDeveloperSettings_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FLyraCheatToRun ***************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Development_LyraDeveloperSettings_h_27_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraCheatToRun_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FLyraCheatToRun;
// ********** End ScriptStruct FLyraCheatToRun *****************************************************

// ********** Begin Class ULyraDeveloperSettings ***************************************************
LYRAGAME_API UClass* Z_Construct_UClass_ULyraDeveloperSettings_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Development_LyraDeveloperSettings_h_42_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraDeveloperSettings(); \
	friend struct Z_Construct_UClass_ULyraDeveloperSettings_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraDeveloperSettings_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraDeveloperSettings, UDeveloperSettingsBackedByCVars, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraDeveloperSettings_NoRegister) \
	DECLARE_SERIALIZER(ULyraDeveloperSettings) \
	static const TCHAR* StaticConfigName() {return TEXT("EditorPerProjectUserSettings");} \



#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Development_LyraDeveloperSettings_h_42_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraDeveloperSettings(ULyraDeveloperSettings&&) = delete; \
	ULyraDeveloperSettings(const ULyraDeveloperSettings&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraDeveloperSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraDeveloperSettings); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ULyraDeveloperSettings) \
	LYRAGAME_API virtual ~ULyraDeveloperSettings();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Development_LyraDeveloperSettings_h_39_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Development_LyraDeveloperSettings_h_42_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Development_LyraDeveloperSettings_h_42_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Development_LyraDeveloperSettings_h_42_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraDeveloperSettings;

// ********** End Class ULyraDeveloperSettings *****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Development_LyraDeveloperSettings_h

// ********** Begin Enum ECheatExecutionTime *******************************************************
#define FOREACH_ENUM_ECHEATEXECUTIONTIME(op) \
	op(ECheatExecutionTime::OnCheatManagerCreated) \
	op(ECheatExecutionTime::OnPlayerPawnPossession) 

enum class ECheatExecutionTime;
template<> struct TIsUEnumClass<ECheatExecutionTime> { enum { Value = true }; };
template<> LYRAGAME_API UEnum* StaticEnum<ECheatExecutionTime>();
// ********** End Enum ECheatExecutionTime *********************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
