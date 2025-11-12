// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "UI/IndicatorSystem/IActorIndicatorWidget.h"

#ifdef LYRAGAME_IActorIndicatorWidget_generated_h
#error "IActorIndicatorWidget.generated.h already included, missing '#pragma once' in IActorIndicatorWidget.h"
#endif
#define LYRAGAME_IActorIndicatorWidget_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class UIndicatorDescriptor;

// ********** Begin Interface UIndicatorWidgetInterface ********************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_IndicatorSystem_IActorIndicatorWidget_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void UnbindIndicator_Implementation(const UIndicatorDescriptor* Indicator) {}; \
	virtual void BindIndicator_Implementation(UIndicatorDescriptor* Indicator) {}; \
	DECLARE_FUNCTION(execUnbindIndicator); \
	DECLARE_FUNCTION(execBindIndicator);


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_IndicatorSystem_IActorIndicatorWidget_h_17_CALLBACK_WRAPPERS
LYRAGAME_API UClass* Z_Construct_UClass_UIndicatorWidgetInterface_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_IndicatorSystem_IActorIndicatorWidget_h_17_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	LYRAGAME_API UIndicatorWidgetInterface(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UIndicatorWidgetInterface(UIndicatorWidgetInterface&&) = delete; \
	UIndicatorWidgetInterface(const UIndicatorWidgetInterface&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, UIndicatorWidgetInterface); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UIndicatorWidgetInterface); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UIndicatorWidgetInterface) \
	virtual ~UIndicatorWidgetInterface() = default;


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_IndicatorSystem_IActorIndicatorWidget_h_17_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesUIndicatorWidgetInterface(); \
	friend struct Z_Construct_UClass_UIndicatorWidgetInterface_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_UIndicatorWidgetInterface_NoRegister(); \
public: \
	DECLARE_CLASS2(UIndicatorWidgetInterface, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_UIndicatorWidgetInterface_NoRegister) \
	DECLARE_SERIALIZER(UIndicatorWidgetInterface)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_IndicatorSystem_IActorIndicatorWidget_h_17_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_IndicatorSystem_IActorIndicatorWidget_h_17_GENERATED_UINTERFACE_BODY() \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_IndicatorSystem_IActorIndicatorWidget_h_17_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_IndicatorSystem_IActorIndicatorWidget_h_17_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~IIndicatorWidgetInterface() {} \
public: \
	typedef UIndicatorWidgetInterface UClassType; \
	typedef IIndicatorWidgetInterface ThisClass; \
	static void Execute_BindIndicator(UObject* O, UIndicatorDescriptor* Indicator); \
	static void Execute_UnbindIndicator(UObject* O, const UIndicatorDescriptor* Indicator); \
	virtual UObject* _getUObject() const { return nullptr; }


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_IndicatorSystem_IActorIndicatorWidget_h_14_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_IndicatorSystem_IActorIndicatorWidget_h_22_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_IndicatorSystem_IActorIndicatorWidget_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_IndicatorSystem_IActorIndicatorWidget_h_17_CALLBACK_WRAPPERS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_IndicatorSystem_IActorIndicatorWidget_h_17_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UIndicatorWidgetInterface;

// ********** End Interface UIndicatorWidgetInterface **********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_IndicatorSystem_IActorIndicatorWidget_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
