// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "UI/Foundation/LyraConfirmationScreen.h"

#ifdef LYRAGAME_LyraConfirmationScreen_generated_h
#error "LyraConfirmationScreen.generated.h already included, missing '#pragma once' in LyraConfirmationScreen.h"
#endif
#define LYRAGAME_LyraConfirmationScreen_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

struct FEventReply;
struct FGeometry;
struct FPointerEvent;

// ********** Begin Class ULyraConfirmationScreen **************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Foundation_LyraConfirmationScreen_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execHandleTapToCloseZoneMouseButtonDown);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraConfirmationScreen_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Foundation_LyraConfirmationScreen_h_24_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraConfirmationScreen(); \
	friend struct Z_Construct_UClass_ULyraConfirmationScreen_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraConfirmationScreen_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraConfirmationScreen, UCommonGameDialog, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraConfirmationScreen_NoRegister) \
	DECLARE_SERIALIZER(ULyraConfirmationScreen)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Foundation_LyraConfirmationScreen_h_24_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ULyraConfirmationScreen(); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraConfirmationScreen(ULyraConfirmationScreen&&) = delete; \
	ULyraConfirmationScreen(const ULyraConfirmationScreen&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULyraConfirmationScreen); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraConfirmationScreen); \
	DEFINE_ABSTRACT_DEFAULT_CONSTRUCTOR_CALL(ULyraConfirmationScreen) \
	NO_API virtual ~ULyraConfirmationScreen();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Foundation_LyraConfirmationScreen_h_21_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Foundation_LyraConfirmationScreen_h_24_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Foundation_LyraConfirmationScreen_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Foundation_LyraConfirmationScreen_h_24_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Foundation_LyraConfirmationScreen_h_24_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraConfirmationScreen;

// ********** End Class ULyraConfirmationScreen ****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Foundation_LyraConfirmationScreen_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
