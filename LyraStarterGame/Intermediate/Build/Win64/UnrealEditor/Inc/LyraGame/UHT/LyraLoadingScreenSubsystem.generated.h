// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "UI/Foundation/LyraLoadingScreenSubsystem.h"

#ifdef LYRAGAME_LyraLoadingScreenSubsystem_generated_h
#error "LyraLoadingScreenSubsystem.generated.h already included, missing '#pragma once' in LyraLoadingScreenSubsystem.h"
#endif
#define LYRAGAME_LyraLoadingScreenSubsystem_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class UUserWidget;

// ********** Begin Delegate FLoadingScreenWidgetChangedDelegate ***********************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Foundation_LyraLoadingScreenSubsystem_h_17_DELEGATE \
LYRAGAME_API void FLoadingScreenWidgetChangedDelegate_DelegateWrapper(const FMulticastScriptDelegate& LoadingScreenWidgetChangedDelegate, TSubclassOf<UUserWidget> NewWidgetClass);


// ********** End Delegate FLoadingScreenWidgetChangedDelegate *************************************

// ********** Begin Class ULyraLoadingScreenSubsystem **********************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Foundation_LyraLoadingScreenSubsystem_h_26_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetLoadingScreenContentWidget); \
	DECLARE_FUNCTION(execSetLoadingScreenContentWidget);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraLoadingScreenSubsystem_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Foundation_LyraLoadingScreenSubsystem_h_26_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraLoadingScreenSubsystem(); \
	friend struct Z_Construct_UClass_ULyraLoadingScreenSubsystem_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraLoadingScreenSubsystem_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraLoadingScreenSubsystem, UGameInstanceSubsystem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraLoadingScreenSubsystem_NoRegister) \
	DECLARE_SERIALIZER(ULyraLoadingScreenSubsystem)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Foundation_LyraLoadingScreenSubsystem_h_26_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraLoadingScreenSubsystem(ULyraLoadingScreenSubsystem&&) = delete; \
	ULyraLoadingScreenSubsystem(const ULyraLoadingScreenSubsystem&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraLoadingScreenSubsystem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraLoadingScreenSubsystem); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ULyraLoadingScreenSubsystem) \
	LYRAGAME_API virtual ~ULyraLoadingScreenSubsystem();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Foundation_LyraLoadingScreenSubsystem_h_23_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Foundation_LyraLoadingScreenSubsystem_h_26_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Foundation_LyraLoadingScreenSubsystem_h_26_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Foundation_LyraLoadingScreenSubsystem_h_26_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Foundation_LyraLoadingScreenSubsystem_h_26_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraLoadingScreenSubsystem;

// ********** End Class ULyraLoadingScreenSubsystem ************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Foundation_LyraLoadingScreenSubsystem_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
