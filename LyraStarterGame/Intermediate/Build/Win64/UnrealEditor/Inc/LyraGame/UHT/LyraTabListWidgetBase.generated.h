// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "UI/Common/LyraTabListWidgetBase.h"

#ifdef LYRAGAME_LyraTabListWidgetBase_generated_h
#error "LyraTabListWidgetBase.generated.h already included, missing '#pragma once' in LyraTabListWidgetBase.h"
#endif
#define LYRAGAME_LyraTabListWidgetBase_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class UCommonUserWidget;
struct FLyraTabDescriptor;

// ********** Begin ScriptStruct FLyraTabDescriptor ************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabListWidgetBase_h_20_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraTabDescriptor_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FLyraTabDescriptor;
// ********** End ScriptStruct FLyraTabDescriptor **************************************************

// ********** Begin Interface ULyraTabButtonInterface **********************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabListWidgetBase_h_54_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void SetTabLabelInfo_Implementation(FLyraTabDescriptor const& TabDescriptor) {}; \
	DECLARE_FUNCTION(execSetTabLabelInfo);


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabListWidgetBase_h_54_CALLBACK_WRAPPERS
LYRAGAME_API UClass* Z_Construct_UClass_ULyraTabButtonInterface_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabListWidgetBase_h_54_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ULyraTabButtonInterface(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraTabButtonInterface(ULyraTabButtonInterface&&) = delete; \
	ULyraTabButtonInterface(const ULyraTabButtonInterface&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULyraTabButtonInterface); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraTabButtonInterface); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraTabButtonInterface) \
	virtual ~ULyraTabButtonInterface() = default;


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabListWidgetBase_h_54_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesULyraTabButtonInterface(); \
	friend struct Z_Construct_UClass_ULyraTabButtonInterface_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraTabButtonInterface_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraTabButtonInterface, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraTabButtonInterface_NoRegister) \
	DECLARE_SERIALIZER(ULyraTabButtonInterface)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabListWidgetBase_h_54_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabListWidgetBase_h_54_GENERATED_UINTERFACE_BODY() \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabListWidgetBase_h_54_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabListWidgetBase_h_54_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~ILyraTabButtonInterface() {} \
public: \
	typedef ULyraTabButtonInterface UClassType; \
	typedef ILyraTabButtonInterface ThisClass; \
	static void Execute_SetTabLabelInfo(UObject* O, FLyraTabDescriptor const& TabDescriptor); \
	virtual UObject* _getUObject() const { return nullptr; }


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabListWidgetBase_h_51_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabListWidgetBase_h_59_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabListWidgetBase_h_54_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabListWidgetBase_h_54_CALLBACK_WRAPPERS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabListWidgetBase_h_54_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraTabButtonInterface;

// ********** End Interface ULyraTabButtonInterface ************************************************

// ********** Begin Delegate FOnTabContentCreated **************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabListWidgetBase_h_98_DELEGATE \
static LYRAGAME_API void FOnTabContentCreated_DelegateWrapper(const FMulticastScriptDelegate& OnTabContentCreated, FName TabId, UCommonUserWidget* TabWidget);


// ********** End Delegate FOnTabContentCreated ****************************************************

// ********** Begin Class ULyraTabListWidgetBase ***************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabListWidgetBase_h_69_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetVisibleTabCount); \
	DECLARE_FUNCTION(execIsTabVisible); \
	DECLARE_FUNCTION(execIsLastTabActive); \
	DECLARE_FUNCTION(execIsFirstTabActive); \
	DECLARE_FUNCTION(execRegisterDynamicTab); \
	DECLARE_FUNCTION(execSetTabHiddenState); \
	DECLARE_FUNCTION(execGetPreregisteredTabInfo);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraTabListWidgetBase_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabListWidgetBase_h_69_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraTabListWidgetBase(); \
	friend struct Z_Construct_UClass_ULyraTabListWidgetBase_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraTabListWidgetBase_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraTabListWidgetBase, UCommonTabListWidgetBase, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraTabListWidgetBase_NoRegister) \
	DECLARE_SERIALIZER(ULyraTabListWidgetBase)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabListWidgetBase_h_69_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	LYRAGAME_API ULyraTabListWidgetBase(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraTabListWidgetBase(ULyraTabListWidgetBase&&) = delete; \
	ULyraTabListWidgetBase(const ULyraTabListWidgetBase&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraTabListWidgetBase); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraTabListWidgetBase); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraTabListWidgetBase) \
	LYRAGAME_API virtual ~ULyraTabListWidgetBase();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabListWidgetBase_h_66_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabListWidgetBase_h_69_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabListWidgetBase_h_69_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabListWidgetBase_h_69_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabListWidgetBase_h_69_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraTabListWidgetBase;

// ********** End Class ULyraTabListWidgetBase *****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabListWidgetBase_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
