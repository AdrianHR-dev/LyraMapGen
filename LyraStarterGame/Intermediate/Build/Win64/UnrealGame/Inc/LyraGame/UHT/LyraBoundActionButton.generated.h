// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "UI/Common/LyraBoundActionButton.h"

#ifdef LYRAGAME_LyraBoundActionButton_generated_h
#error "LyraBoundActionButton.generated.h already included, missing '#pragma once' in LyraBoundActionButton.h"
#endif
#define LYRAGAME_LyraBoundActionButton_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ULyraBoundActionButton ***************************************************
LYRAGAME_API UClass* Z_Construct_UClass_ULyraBoundActionButton_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraBoundActionButton_h_20_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraBoundActionButton(); \
	friend struct Z_Construct_UClass_ULyraBoundActionButton_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraBoundActionButton_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraBoundActionButton, UCommonBoundActionButton, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraBoundActionButton_NoRegister) \
	DECLARE_SERIALIZER(ULyraBoundActionButton)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraBoundActionButton_h_20_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	LYRAGAME_API ULyraBoundActionButton(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraBoundActionButton(ULyraBoundActionButton&&) = delete; \
	ULyraBoundActionButton(const ULyraBoundActionButton&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraBoundActionButton); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraBoundActionButton); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraBoundActionButton) \
	LYRAGAME_API virtual ~ULyraBoundActionButton();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraBoundActionButton_h_17_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraBoundActionButton_h_20_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraBoundActionButton_h_20_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraBoundActionButton_h_20_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraBoundActionButton;

// ********** End Class ULyraBoundActionButton *****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraBoundActionButton_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
