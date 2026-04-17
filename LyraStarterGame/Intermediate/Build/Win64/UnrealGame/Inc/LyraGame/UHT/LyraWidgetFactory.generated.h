// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "UI/Common/LyraWidgetFactory.h"

#ifdef LYRAGAME_LyraWidgetFactory_generated_h
#error "LyraWidgetFactory.generated.h already included, missing '#pragma once' in LyraWidgetFactory.h"
#endif
#define LYRAGAME_LyraWidgetFactory_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class UObject;
class UUserWidget;

// ********** Begin Class ULyraWidgetFactory *******************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraWidgetFactory_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
	LYRAGAME_API virtual TSubclassOf<UUserWidget> FindWidgetClassForData_Implementation(const UObject* Data) const; \
	DECLARE_FUNCTION(execFindWidgetClassForData);


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraWidgetFactory_h_19_CALLBACK_WRAPPERS
LYRAGAME_API UClass* Z_Construct_UClass_ULyraWidgetFactory_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraWidgetFactory_h_19_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraWidgetFactory(); \
	friend struct Z_Construct_UClass_ULyraWidgetFactory_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraWidgetFactory_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraWidgetFactory, UObject, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraWidgetFactory_NoRegister) \
	DECLARE_SERIALIZER(ULyraWidgetFactory)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraWidgetFactory_h_19_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraWidgetFactory(ULyraWidgetFactory&&) = delete; \
	ULyraWidgetFactory(const ULyraWidgetFactory&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraWidgetFactory); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraWidgetFactory); \
	DEFINE_ABSTRACT_DEFAULT_CONSTRUCTOR_CALL(ULyraWidgetFactory) \
	LYRAGAME_API virtual ~ULyraWidgetFactory();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraWidgetFactory_h_16_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraWidgetFactory_h_19_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraWidgetFactory_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraWidgetFactory_h_19_CALLBACK_WRAPPERS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraWidgetFactory_h_19_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraWidgetFactory_h_19_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraWidgetFactory;

// ********** End Class ULyraWidgetFactory *********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraWidgetFactory_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
