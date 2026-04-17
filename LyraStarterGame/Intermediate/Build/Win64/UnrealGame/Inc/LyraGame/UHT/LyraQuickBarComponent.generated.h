// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Equipment/LyraQuickBarComponent.h"

#ifdef LYRAGAME_LyraQuickBarComponent_generated_h
#error "LyraQuickBarComponent.generated.h already included, missing '#pragma once' in LyraQuickBarComponent.h"
#endif
#define LYRAGAME_LyraQuickBarComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class ULyraInventoryItemInstance;

// ********** Begin Class ULyraQuickBarComponent ***************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Equipment_LyraQuickBarComponent_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void SetActiveSlotIndex_Implementation(int32 NewIndex); \
	DECLARE_FUNCTION(execOnRep_ActiveSlotIndex); \
	DECLARE_FUNCTION(execOnRep_Slots); \
	DECLARE_FUNCTION(execRemoveItemFromSlot); \
	DECLARE_FUNCTION(execAddItemToSlot); \
	DECLARE_FUNCTION(execGetNextFreeItemSlot); \
	DECLARE_FUNCTION(execGetActiveSlotItem); \
	DECLARE_FUNCTION(execGetActiveSlotIndex); \
	DECLARE_FUNCTION(execGetSlots); \
	DECLARE_FUNCTION(execSetActiveSlotIndex); \
	DECLARE_FUNCTION(execCycleActiveSlotBackward); \
	DECLARE_FUNCTION(execCycleActiveSlotForward);


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Equipment_LyraQuickBarComponent_h_19_CALLBACK_WRAPPERS
LYRAGAME_API UClass* Z_Construct_UClass_ULyraQuickBarComponent_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Equipment_LyraQuickBarComponent_h_19_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraQuickBarComponent(); \
	friend struct Z_Construct_UClass_ULyraQuickBarComponent_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraQuickBarComponent_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraQuickBarComponent, UControllerComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraQuickBarComponent_NoRegister) \
	DECLARE_SERIALIZER(ULyraQuickBarComponent) \
	NO_API void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override; \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		Slots=NETFIELD_REP_START, \
		ActiveSlotIndex, \
		NETFIELD_REP_END=ActiveSlotIndex	}; \
	DECLARE_VALIDATE_GENERATED_REP_ENUMS(NO_API)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Equipment_LyraQuickBarComponent_h_19_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraQuickBarComponent(ULyraQuickBarComponent&&) = delete; \
	ULyraQuickBarComponent(const ULyraQuickBarComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULyraQuickBarComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraQuickBarComponent); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraQuickBarComponent) \
	NO_API virtual ~ULyraQuickBarComponent();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Equipment_LyraQuickBarComponent_h_16_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Equipment_LyraQuickBarComponent_h_19_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Equipment_LyraQuickBarComponent_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Equipment_LyraQuickBarComponent_h_19_CALLBACK_WRAPPERS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Equipment_LyraQuickBarComponent_h_19_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Equipment_LyraQuickBarComponent_h_19_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraQuickBarComponent;

// ********** End Class ULyraQuickBarComponent *****************************************************

// ********** Begin ScriptStruct FLyraQuickBarSlotsChangedMessage **********************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Equipment_LyraQuickBarComponent_h_87_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraQuickBarSlotsChangedMessage_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FLyraQuickBarSlotsChangedMessage;
// ********** End ScriptStruct FLyraQuickBarSlotsChangedMessage ************************************

// ********** Begin ScriptStruct FLyraQuickBarActiveIndexChangedMessage ****************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Equipment_LyraQuickBarComponent_h_100_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraQuickBarActiveIndexChangedMessage_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FLyraQuickBarActiveIndexChangedMessage;
// ********** End ScriptStruct FLyraQuickBarActiveIndexChangedMessage ******************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Equipment_LyraQuickBarComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
