// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Camera/LyraUICameraManagerComponent.h"

#ifdef LYRAGAME_LyraUICameraManagerComponent_generated_h
#error "LyraUICameraManagerComponent.generated.h already included, missing '#pragma once' in LyraUICameraManagerComponent.h"
#endif
#define LYRAGAME_LyraUICameraManagerComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ULyraUICameraManagerComponent ********************************************
LYRAGAME_API UClass* Z_Construct_UClass_ULyraUICameraManagerComponent_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraUICameraManagerComponent_h_21_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraUICameraManagerComponent(); \
	friend struct Z_Construct_UClass_ULyraUICameraManagerComponent_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraUICameraManagerComponent_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraUICameraManagerComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraUICameraManagerComponent_NoRegister) \
	DECLARE_SERIALIZER(ULyraUICameraManagerComponent) \
	DECLARE_WITHIN(ALyraPlayerCameraManager)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraUICameraManagerComponent_h_21_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraUICameraManagerComponent(ULyraUICameraManagerComponent&&) = delete; \
	ULyraUICameraManagerComponent(const ULyraUICameraManagerComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULyraUICameraManagerComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraUICameraManagerComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ULyraUICameraManagerComponent) \
	NO_API virtual ~ULyraUICameraManagerComponent();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraUICameraManagerComponent_h_18_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraUICameraManagerComponent_h_21_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraUICameraManagerComponent_h_21_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraUICameraManagerComponent_h_21_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraUICameraManagerComponent;

// ********** End Class ULyraUICameraManagerComponent **********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraUICameraManagerComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
