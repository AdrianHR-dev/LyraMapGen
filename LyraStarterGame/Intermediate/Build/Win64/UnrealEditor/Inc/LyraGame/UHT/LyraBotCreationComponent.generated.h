// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "GameModes/LyraBotCreationComponent.h"

#ifdef LYRAGAME_LyraBotCreationComponent_generated_h
#error "LyraBotCreationComponent.generated.h already included, missing '#pragma once' in LyraBotCreationComponent.h"
#endif
#define LYRAGAME_LyraBotCreationComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ULyraBotCreationComponent ************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraBotCreationComponent_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void ServerCreateBots_Implementation(); \
	DECLARE_FUNCTION(execServerCreateBots); \
	DECLARE_FUNCTION(execRemoveOneBot); \
	DECLARE_FUNCTION(execSpawnOneBot);


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraBotCreationComponent_h_16_CALLBACK_WRAPPERS
LYRAGAME_API UClass* Z_Construct_UClass_ULyraBotCreationComponent_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraBotCreationComponent_h_16_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraBotCreationComponent(); \
	friend struct Z_Construct_UClass_ULyraBotCreationComponent_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraBotCreationComponent_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraBotCreationComponent, UGameStateComponent, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraBotCreationComponent_NoRegister) \
	DECLARE_SERIALIZER(ULyraBotCreationComponent)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraBotCreationComponent_h_16_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraBotCreationComponent(ULyraBotCreationComponent&&) = delete; \
	ULyraBotCreationComponent(const ULyraBotCreationComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULyraBotCreationComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraBotCreationComponent); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraBotCreationComponent) \
	NO_API virtual ~ULyraBotCreationComponent();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraBotCreationComponent_h_13_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraBotCreationComponent_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraBotCreationComponent_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraBotCreationComponent_h_16_CALLBACK_WRAPPERS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraBotCreationComponent_h_16_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraBotCreationComponent_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraBotCreationComponent;

// ********** End Class ULyraBotCreationComponent **************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraBotCreationComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
