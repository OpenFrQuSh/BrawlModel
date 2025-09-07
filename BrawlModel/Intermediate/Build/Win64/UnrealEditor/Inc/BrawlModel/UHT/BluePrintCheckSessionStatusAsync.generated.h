// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "OnlineSubsystem/BluePrintCheckSessionStatusAsync.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UBluePrintCheckSessionStatusAsync;
class UObject;
#ifdef BRAWLMODEL_BluePrintCheckSessionStatusAsync_generated_h
#error "BluePrintCheckSessionStatusAsync.generated.h already included, missing '#pragma once' in BluePrintCheckSessionStatusAsync.h"
#endif
#define BRAWLMODEL_BluePrintCheckSessionStatusAsync_generated_h

#define FID_BrawlModel_Source_BrawlModel_Private_OnlineSubsystem_BluePrintCheckSessionStatusAsync_h_15_DELEGATE \
BRAWLMODEL_API void FOnCheckSessionStatusResult_DelegateWrapper(const FMulticastScriptDelegate& OnCheckSessionStatusResult, float PingValue);


#define FID_BrawlModel_Source_BrawlModel_Private_OnlineSubsystem_BluePrintCheckSessionStatusAsync_h_20_SPARSE_DATA
#define FID_BrawlModel_Source_BrawlModel_Private_OnlineSubsystem_BluePrintCheckSessionStatusAsync_h_20_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_BrawlModel_Source_BrawlModel_Private_OnlineSubsystem_BluePrintCheckSessionStatusAsync_h_20_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_BrawlModel_Source_BrawlModel_Private_OnlineSubsystem_BluePrintCheckSessionStatusAsync_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetCurrentPlayerPing); \
	DECLARE_FUNCTION(execChckSessionStatus);


#define FID_BrawlModel_Source_BrawlModel_Private_OnlineSubsystem_BluePrintCheckSessionStatusAsync_h_20_ACCESSORS
#define FID_BrawlModel_Source_BrawlModel_Private_OnlineSubsystem_BluePrintCheckSessionStatusAsync_h_20_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUBluePrintCheckSessionStatusAsync(); \
	friend struct Z_Construct_UClass_UBluePrintCheckSessionStatusAsync_Statics; \
public: \
	DECLARE_CLASS(UBluePrintCheckSessionStatusAsync, UBlueprintAsyncActionBase, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/BrawlModel"), NO_API) \
	DECLARE_SERIALIZER(UBluePrintCheckSessionStatusAsync)


#define FID_BrawlModel_Source_BrawlModel_Private_OnlineSubsystem_BluePrintCheckSessionStatusAsync_h_20_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UBluePrintCheckSessionStatusAsync(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UBluePrintCheckSessionStatusAsync(UBluePrintCheckSessionStatusAsync&&); \
	NO_API UBluePrintCheckSessionStatusAsync(const UBluePrintCheckSessionStatusAsync&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UBluePrintCheckSessionStatusAsync); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UBluePrintCheckSessionStatusAsync); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UBluePrintCheckSessionStatusAsync) \
	NO_API virtual ~UBluePrintCheckSessionStatusAsync();


#define FID_BrawlModel_Source_BrawlModel_Private_OnlineSubsystem_BluePrintCheckSessionStatusAsync_h_17_PROLOG
#define FID_BrawlModel_Source_BrawlModel_Private_OnlineSubsystem_BluePrintCheckSessionStatusAsync_h_20_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_BrawlModel_Source_BrawlModel_Private_OnlineSubsystem_BluePrintCheckSessionStatusAsync_h_20_SPARSE_DATA \
	FID_BrawlModel_Source_BrawlModel_Private_OnlineSubsystem_BluePrintCheckSessionStatusAsync_h_20_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_BrawlModel_Source_BrawlModel_Private_OnlineSubsystem_BluePrintCheckSessionStatusAsync_h_20_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_BrawlModel_Source_BrawlModel_Private_OnlineSubsystem_BluePrintCheckSessionStatusAsync_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_BrawlModel_Source_BrawlModel_Private_OnlineSubsystem_BluePrintCheckSessionStatusAsync_h_20_ACCESSORS \
	FID_BrawlModel_Source_BrawlModel_Private_OnlineSubsystem_BluePrintCheckSessionStatusAsync_h_20_INCLASS_NO_PURE_DECLS \
	FID_BrawlModel_Source_BrawlModel_Private_OnlineSubsystem_BluePrintCheckSessionStatusAsync_h_20_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> BRAWLMODEL_API UClass* StaticClass<class UBluePrintCheckSessionStatusAsync>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_BrawlModel_Source_BrawlModel_Private_OnlineSubsystem_BluePrintCheckSessionStatusAsync_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
