// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "UI/PerformanceStats/LyraPerfStatWidgetBase.h"

#ifdef LYRAGAME_LyraPerfStatWidgetBase_generated_h
#error "LyraPerfStatWidgetBase.generated.h already included, missing '#pragma once' in LyraPerfStatWidgetBase.h"
#endif
#define LYRAGAME_LyraPerfStatWidgetBase_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

enum class ELyraDisplayablePerformanceStat : uint8;

// ********** Begin Class ULyraPerfStatGraph *******************************************************
LYRAGAME_API UClass* Z_Construct_UClass_ULyraPerfStatGraph_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_PerformanceStats_LyraPerfStatWidgetBase_h_113_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraPerfStatGraph(); \
	friend struct Z_Construct_UClass_ULyraPerfStatGraph_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraPerfStatGraph_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraPerfStatGraph, UUserWidget, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraPerfStatGraph_NoRegister) \
	DECLARE_SERIALIZER(ULyraPerfStatGraph)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_PerformanceStats_LyraPerfStatWidgetBase_h_113_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraPerfStatGraph(ULyraPerfStatGraph&&) = delete; \
	ULyraPerfStatGraph(const ULyraPerfStatGraph&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULyraPerfStatGraph); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraPerfStatGraph); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraPerfStatGraph) \
	NO_API virtual ~ULyraPerfStatGraph();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_PerformanceStats_LyraPerfStatWidgetBase_h_110_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_PerformanceStats_LyraPerfStatWidgetBase_h_113_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_PerformanceStats_LyraPerfStatWidgetBase_h_113_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_PerformanceStats_LyraPerfStatWidgetBase_h_113_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraPerfStatGraph;

// ********** End Class ULyraPerfStatGraph *********************************************************

// ********** Begin Class ULyraPerfStatWidgetBase **************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_PerformanceStats_LyraPerfStatWidgetBase_h_146_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execUpdateGraphData); \
	DECLARE_FUNCTION(execFetchStatValue); \
	DECLARE_FUNCTION(execGetStatToDisplay);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraPerfStatWidgetBase_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_PerformanceStats_LyraPerfStatWidgetBase_h_146_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraPerfStatWidgetBase(); \
	friend struct Z_Construct_UClass_ULyraPerfStatWidgetBase_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraPerfStatWidgetBase_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraPerfStatWidgetBase, UCommonUserWidget, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraPerfStatWidgetBase_NoRegister) \
	DECLARE_SERIALIZER(ULyraPerfStatWidgetBase)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_PerformanceStats_LyraPerfStatWidgetBase_h_146_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ULyraPerfStatWidgetBase(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraPerfStatWidgetBase(ULyraPerfStatWidgetBase&&) = delete; \
	ULyraPerfStatWidgetBase(const ULyraPerfStatWidgetBase&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULyraPerfStatWidgetBase); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraPerfStatWidgetBase); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraPerfStatWidgetBase) \
	NO_API virtual ~ULyraPerfStatWidgetBase();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_PerformanceStats_LyraPerfStatWidgetBase_h_142_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_PerformanceStats_LyraPerfStatWidgetBase_h_146_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_PerformanceStats_LyraPerfStatWidgetBase_h_146_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_PerformanceStats_LyraPerfStatWidgetBase_h_146_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_PerformanceStats_LyraPerfStatWidgetBase_h_146_ENHANCED_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraPerfStatWidgetBase;

// ********** End Class ULyraPerfStatWidgetBase ****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_PerformanceStats_LyraPerfStatWidgetBase_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
