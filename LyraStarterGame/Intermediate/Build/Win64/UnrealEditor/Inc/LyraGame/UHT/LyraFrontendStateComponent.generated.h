// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "UI/Frontend/LyraFrontendStateComponent.h"

#ifdef LYRAGAME_LyraFrontendStateComponent_generated_h
#error "LyraFrontendStateComponent.generated.h already included, missing '#pragma once' in LyraFrontendStateComponent.h"
#endif
#define LYRAGAME_LyraFrontendStateComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class UCommonUserInfo;
enum class ECommonUserOnlineContext : uint8;
enum class ECommonUserPrivilege : uint8;

// ********** Begin Class ULyraFrontendStateComponent **********************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Frontend_LyraFrontendStateComponent_h_26_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnUserInitialized);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraFrontendStateComponent_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Frontend_LyraFrontendStateComponent_h_26_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraFrontendStateComponent(); \
	friend struct Z_Construct_UClass_ULyraFrontendStateComponent_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraFrontendStateComponent_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraFrontendStateComponent, UGameStateComponent, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraFrontendStateComponent_NoRegister) \
	DECLARE_SERIALIZER(ULyraFrontendStateComponent) \
	virtual UObject* _getUObject() const override { return const_cast<ULyraFrontendStateComponent*>(this); }


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Frontend_LyraFrontendStateComponent_h_26_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraFrontendStateComponent(ULyraFrontendStateComponent&&) = delete; \
	ULyraFrontendStateComponent(const ULyraFrontendStateComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULyraFrontendStateComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraFrontendStateComponent); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraFrontendStateComponent) \
	NO_API virtual ~ULyraFrontendStateComponent();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Frontend_LyraFrontendStateComponent_h_23_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Frontend_LyraFrontendStateComponent_h_26_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Frontend_LyraFrontendStateComponent_h_26_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Frontend_LyraFrontendStateComponent_h_26_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Frontend_LyraFrontendStateComponent_h_26_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraFrontendStateComponent;

// ********** End Class ULyraFrontendStateComponent ************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Frontend_LyraFrontendStateComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
