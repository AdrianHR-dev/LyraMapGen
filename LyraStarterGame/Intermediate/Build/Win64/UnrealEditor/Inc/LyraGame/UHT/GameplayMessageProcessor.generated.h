// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Messages/GameplayMessageProcessor.h"

#ifdef LYRAGAME_GameplayMessageProcessor_generated_h
#error "GameplayMessageProcessor.generated.h already included, missing '#pragma once' in GameplayMessageProcessor.h"
#endif
#define LYRAGAME_GameplayMessageProcessor_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class UGameplayMessageProcessor ************************************************
LYRAGAME_API UClass* Z_Construct_UClass_UGameplayMessageProcessor_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Messages_GameplayMessageProcessor_h_28_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUGameplayMessageProcessor(); \
	friend struct Z_Construct_UClass_UGameplayMessageProcessor_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_UGameplayMessageProcessor_NoRegister(); \
public: \
	DECLARE_CLASS2(UGameplayMessageProcessor, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_UGameplayMessageProcessor_NoRegister) \
	DECLARE_SERIALIZER(UGameplayMessageProcessor)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Messages_GameplayMessageProcessor_h_28_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	LYRAGAME_API UGameplayMessageProcessor(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UGameplayMessageProcessor(UGameplayMessageProcessor&&) = delete; \
	UGameplayMessageProcessor(const UGameplayMessageProcessor&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, UGameplayMessageProcessor); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGameplayMessageProcessor); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGameplayMessageProcessor) \
	LYRAGAME_API virtual ~UGameplayMessageProcessor();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Messages_GameplayMessageProcessor_h_25_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Messages_GameplayMessageProcessor_h_28_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Messages_GameplayMessageProcessor_h_28_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Messages_GameplayMessageProcessor_h_28_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UGameplayMessageProcessor;

// ********** End Class UGameplayMessageProcessor **************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Messages_GameplayMessageProcessor_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
