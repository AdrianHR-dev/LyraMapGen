// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "UI/Basic/MaterialProgressBar.h"

#ifdef LYRAGAME_MaterialProgressBar_generated_h
#error "MaterialProgressBar.generated.h already included, missing '#pragma once' in MaterialProgressBar.h"
#endif
#define LYRAGAME_MaterialProgressBar_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

struct FLinearColor;

// ********** Begin Delegate FOnFillAnimationFinished **********************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Basic_MaterialProgressBar_h_52_DELEGATE \
static LYRAGAME_API void FOnFillAnimationFinished_DelegateWrapper(const FMulticastScriptDelegate& OnFillAnimationFinished);


// ********** End Delegate FOnFillAnimationFinished ************************************************

// ********** Begin Class UMaterialProgressBar *****************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Basic_MaterialProgressBar_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execAnimateProgressFromCurrent); \
	DECLARE_FUNCTION(execAnimateProgressFromStart); \
	DECLARE_FUNCTION(execSetColorBackground); \
	DECLARE_FUNCTION(execSetColorB); \
	DECLARE_FUNCTION(execSetColorA); \
	DECLARE_FUNCTION(execSetStartProgress); \
	DECLARE_FUNCTION(execSetProgress);


LYRAGAME_API UClass* Z_Construct_UClass_UMaterialProgressBar_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Basic_MaterialProgressBar_h_17_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMaterialProgressBar(); \
	friend struct Z_Construct_UClass_UMaterialProgressBar_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_UMaterialProgressBar_NoRegister(); \
public: \
	DECLARE_CLASS2(UMaterialProgressBar, UCommonUserWidget, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_UMaterialProgressBar_NoRegister) \
	DECLARE_SERIALIZER(UMaterialProgressBar)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Basic_MaterialProgressBar_h_17_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMaterialProgressBar(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UMaterialProgressBar(UMaterialProgressBar&&) = delete; \
	UMaterialProgressBar(const UMaterialProgressBar&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMaterialProgressBar); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMaterialProgressBar); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMaterialProgressBar) \
	NO_API virtual ~UMaterialProgressBar();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Basic_MaterialProgressBar_h_14_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Basic_MaterialProgressBar_h_17_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Basic_MaterialProgressBar_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Basic_MaterialProgressBar_h_17_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Basic_MaterialProgressBar_h_17_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UMaterialProgressBar;

// ********** End Class UMaterialProgressBar *******************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Basic_MaterialProgressBar_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
