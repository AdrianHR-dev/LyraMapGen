// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "UI/LyraActivatableWidget.h"

#ifdef LYRAGAME_LyraActivatableWidget_generated_h
#error "LyraActivatableWidget.generated.h already included, missing '#pragma once' in LyraActivatableWidget.h"
#endif
#define LYRAGAME_LyraActivatableWidget_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ULyraActivatableWidget ***************************************************
LYRAGAME_API UClass* Z_Construct_UClass_ULyraActivatableWidget_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraActivatableWidget_h_24_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraActivatableWidget(); \
	friend struct Z_Construct_UClass_ULyraActivatableWidget_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraActivatableWidget_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraActivatableWidget, UCommonActivatableWidget, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraActivatableWidget_NoRegister) \
	DECLARE_SERIALIZER(ULyraActivatableWidget)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraActivatableWidget_h_24_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraActivatableWidget(ULyraActivatableWidget&&) = delete; \
	ULyraActivatableWidget(const ULyraActivatableWidget&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULyraActivatableWidget); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraActivatableWidget); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraActivatableWidget) \
	NO_API virtual ~ULyraActivatableWidget();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraActivatableWidget_h_21_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraActivatableWidget_h_24_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraActivatableWidget_h_24_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraActivatableWidget_h_24_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraActivatableWidget;

// ********** End Class ULyraActivatableWidget *****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraActivatableWidget_h

// ********** Begin Enum ELyraWidgetInputMode ******************************************************
#define FOREACH_ENUM_ELYRAWIDGETINPUTMODE(op) \
	op(ELyraWidgetInputMode::Default) \
	op(ELyraWidgetInputMode::GameAndMenu) \
	op(ELyraWidgetInputMode::Game) \
	op(ELyraWidgetInputMode::Menu) 

enum class ELyraWidgetInputMode : uint8;
template<> struct TIsUEnumClass<ELyraWidgetInputMode> { enum { Value = true }; };
template<> LYRAGAME_API UEnum* StaticEnum<ELyraWidgetInputMode>();
// ********** End Enum ELyraWidgetInputMode ********************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
