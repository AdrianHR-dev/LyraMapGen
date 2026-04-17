// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Inventory/LyraInventoryManagerComponent.h"

#ifdef LYRAGAME_LyraInventoryManagerComponent_generated_h
#error "LyraInventoryManagerComponent.generated.h already included, missing '#pragma once' in LyraInventoryManagerComponent.h"
#endif
#define LYRAGAME_LyraInventoryManagerComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class ULyraInventoryItemDefinition;
class ULyraInventoryItemInstance;

// ********** Begin ScriptStruct FLyraInventoryChangeMessage ***************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Inventory_LyraInventoryManagerComponent_h_25_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraInventoryChangeMessage_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FLyraInventoryChangeMessage;
// ********** End ScriptStruct FLyraInventoryChangeMessage *****************************************

// ********** Begin ScriptStruct FLyraInventoryEntry ***********************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Inventory_LyraInventoryManagerComponent_h_45_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraInventoryEntry_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct(); \
	typedef FFastArraySerializerItem Super;


struct FLyraInventoryEntry;
// ********** End ScriptStruct FLyraInventoryEntry *************************************************

// ********** Begin ScriptStruct FLyraInventoryList ************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Inventory_LyraInventoryManagerComponent_h_70_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraInventoryList_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct(); \
	typedef FFastArraySerializer Super; \
	UE_NET_DECLARE_FASTARRAY(FLyraInventoryList, Entries, LYRAGAME_API );


struct FLyraInventoryList;
// ********** End ScriptStruct FLyraInventoryList **************************************************

// ********** Begin Class ULyraInventoryManagerComponent *******************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Inventory_LyraInventoryManagerComponent_h_137_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execFindFirstItemStackByDefinition); \
	DECLARE_FUNCTION(execGetAllItems); \
	DECLARE_FUNCTION(execRemoveItemInstance); \
	DECLARE_FUNCTION(execAddItemInstance); \
	DECLARE_FUNCTION(execAddItemDefinition); \
	DECLARE_FUNCTION(execCanAddItemDefinition);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraInventoryManagerComponent_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Inventory_LyraInventoryManagerComponent_h_137_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraInventoryManagerComponent(); \
	friend struct Z_Construct_UClass_ULyraInventoryManagerComponent_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraInventoryManagerComponent_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraInventoryManagerComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraInventoryManagerComponent_NoRegister) \
	DECLARE_SERIALIZER(ULyraInventoryManagerComponent) \
	LYRAGAME_API void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override; \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		InventoryList=NETFIELD_REP_START, \
		NETFIELD_REP_END=InventoryList	}; \
	DECLARE_VALIDATE_GENERATED_REP_ENUMS(LYRAGAME_API)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Inventory_LyraInventoryManagerComponent_h_137_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraInventoryManagerComponent(ULyraInventoryManagerComponent&&) = delete; \
	ULyraInventoryManagerComponent(const ULyraInventoryManagerComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraInventoryManagerComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraInventoryManagerComponent); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraInventoryManagerComponent) \
	LYRAGAME_API virtual ~ULyraInventoryManagerComponent();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Inventory_LyraInventoryManagerComponent_h_134_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Inventory_LyraInventoryManagerComponent_h_137_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Inventory_LyraInventoryManagerComponent_h_137_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Inventory_LyraInventoryManagerComponent_h_137_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Inventory_LyraInventoryManagerComponent_h_137_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraInventoryManagerComponent;

// ********** End Class ULyraInventoryManagerComponent *********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Inventory_LyraInventoryManagerComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
