// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Messages/LyraVerbMessageHelpers.h"

#ifdef LYRAGAME_LyraVerbMessageHelpers_generated_h
#error "LyraVerbMessageHelpers.generated.h already included, missing '#pragma once' in LyraVerbMessageHelpers.h"
#endif
#define LYRAGAME_LyraVerbMessageHelpers_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class APlayerController;
class APlayerState;
class UObject;
struct FGameplayCueParameters;
struct FLyraVerbMessage;

// ********** Begin Class ULyraVerbMessageHelpers **************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Messages_LyraVerbMessageHelpers_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execCueParametersToVerbMessage); \
	DECLARE_FUNCTION(execVerbMessageToCueParameters); \
	DECLARE_FUNCTION(execGetPlayerControllerFromObject); \
	DECLARE_FUNCTION(execGetPlayerStateFromObject);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraVerbMessageHelpers_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Messages_LyraVerbMessageHelpers_h_23_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraVerbMessageHelpers(); \
	friend struct Z_Construct_UClass_ULyraVerbMessageHelpers_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraVerbMessageHelpers_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraVerbMessageHelpers, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraVerbMessageHelpers_NoRegister) \
	DECLARE_SERIALIZER(ULyraVerbMessageHelpers)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Messages_LyraVerbMessageHelpers_h_23_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	LYRAGAME_API ULyraVerbMessageHelpers(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraVerbMessageHelpers(ULyraVerbMessageHelpers&&) = delete; \
	ULyraVerbMessageHelpers(const ULyraVerbMessageHelpers&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraVerbMessageHelpers); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraVerbMessageHelpers); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraVerbMessageHelpers) \
	LYRAGAME_API virtual ~ULyraVerbMessageHelpers();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Messages_LyraVerbMessageHelpers_h_20_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Messages_LyraVerbMessageHelpers_h_23_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Messages_LyraVerbMessageHelpers_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Messages_LyraVerbMessageHelpers_h_23_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Messages_LyraVerbMessageHelpers_h_23_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraVerbMessageHelpers;

// ********** End Class ULyraVerbMessageHelpers ****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Messages_LyraVerbMessageHelpers_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
