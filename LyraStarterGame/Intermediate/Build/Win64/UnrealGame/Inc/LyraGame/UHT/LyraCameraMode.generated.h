// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Camera/LyraCameraMode.h"

#ifdef LYRAGAME_LyraCameraMode_generated_h
#error "LyraCameraMode.generated.h already included, missing '#pragma once' in LyraCameraMode.h"
#endif
#define LYRAGAME_LyraCameraMode_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ULyraCameraMode **********************************************************
LYRAGAME_API UClass* Z_Construct_UClass_ULyraCameraMode_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraMode_h_70_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraCameraMode(); \
	friend struct Z_Construct_UClass_ULyraCameraMode_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraCameraMode_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraCameraMode, UObject, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraCameraMode_NoRegister) \
	DECLARE_SERIALIZER(ULyraCameraMode)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraMode_h_70_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraCameraMode(ULyraCameraMode&&) = delete; \
	ULyraCameraMode(const ULyraCameraMode&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraCameraMode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraCameraMode); \
	DEFINE_ABSTRACT_DEFAULT_CONSTRUCTOR_CALL(ULyraCameraMode) \
	LYRAGAME_API virtual ~ULyraCameraMode();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraMode_h_67_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraMode_h_70_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraMode_h_70_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraMode_h_70_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraCameraMode;

// ********** End Class ULyraCameraMode ************************************************************

// ********** Begin Class ULyraCameraModeStack *****************************************************
LYRAGAME_API UClass* Z_Construct_UClass_ULyraCameraModeStack_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraMode_h_165_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraCameraModeStack(); \
	friend struct Z_Construct_UClass_ULyraCameraModeStack_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraCameraModeStack_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraCameraModeStack, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraCameraModeStack_NoRegister) \
	DECLARE_SERIALIZER(ULyraCameraModeStack)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraMode_h_165_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraCameraModeStack(ULyraCameraModeStack&&) = delete; \
	ULyraCameraModeStack(const ULyraCameraModeStack&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULyraCameraModeStack); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraCameraModeStack); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ULyraCameraModeStack) \
	NO_API virtual ~ULyraCameraModeStack();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraMode_h_162_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraMode_h_165_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraMode_h_165_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraMode_h_165_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraCameraModeStack;

// ********** End Class ULyraCameraModeStack *******************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraMode_h

// ********** Begin Enum ELyraCameraModeBlendFunction **********************************************
#define FOREACH_ENUM_ELYRACAMERAMODEBLENDFUNCTION(op) \
	op(ELyraCameraModeBlendFunction::Linear) \
	op(ELyraCameraModeBlendFunction::EaseIn) \
	op(ELyraCameraModeBlendFunction::EaseOut) \
	op(ELyraCameraModeBlendFunction::EaseInOut) \
	op(ELyraCameraModeBlendFunction::COUNT) 

enum class ELyraCameraModeBlendFunction : uint8;
template<> struct TIsUEnumClass<ELyraCameraModeBlendFunction> { enum { Value = true }; };
template<> LYRAGAME_API UEnum* StaticEnum<ELyraCameraModeBlendFunction>();
// ********** End Enum ELyraCameraModeBlendFunction ************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
