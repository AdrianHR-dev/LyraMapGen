// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "UI/LyraSimulatedInputWidget.h"

#ifdef LYRAGAME_LyraSimulatedInputWidget_generated_h
#error "LyraSimulatedInputWidget.generated.h already included, missing '#pragma once' in LyraSimulatedInputWidget.h"
#endif
#define LYRAGAME_LyraSimulatedInputWidget_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class UEnhancedInputLocalPlayerSubsystem;
class UInputAction;
struct FKey;

// ********** Begin Class ULyraSimulatedInputWidget ************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraSimulatedInputWidget_h_22_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnControlMappingsRebuilt); \
	DECLARE_FUNCTION(execFlushSimulatedInput); \
	DECLARE_FUNCTION(execInputKeyValue2D); \
	DECLARE_FUNCTION(execInputKeyValue); \
	DECLARE_FUNCTION(execGetSimulatedKey); \
	DECLARE_FUNCTION(execGetAssociatedAction); \
	DECLARE_FUNCTION(execGetEnhancedInputSubsystem);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraSimulatedInputWidget_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraSimulatedInputWidget_h_22_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraSimulatedInputWidget(); \
	friend struct Z_Construct_UClass_ULyraSimulatedInputWidget_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraSimulatedInputWidget_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraSimulatedInputWidget, UCommonUserWidget, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraSimulatedInputWidget_NoRegister) \
	DECLARE_SERIALIZER(ULyraSimulatedInputWidget)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraSimulatedInputWidget_h_22_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraSimulatedInputWidget(ULyraSimulatedInputWidget&&) = delete; \
	ULyraSimulatedInputWidget(const ULyraSimulatedInputWidget&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraSimulatedInputWidget); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraSimulatedInputWidget); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraSimulatedInputWidget) \
	LYRAGAME_API virtual ~ULyraSimulatedInputWidget();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraSimulatedInputWidget_h_19_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraSimulatedInputWidget_h_22_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraSimulatedInputWidget_h_22_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraSimulatedInputWidget_h_22_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraSimulatedInputWidget_h_22_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraSimulatedInputWidget;

// ********** End Class ULyraSimulatedInputWidget **************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraSimulatedInputWidget_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
