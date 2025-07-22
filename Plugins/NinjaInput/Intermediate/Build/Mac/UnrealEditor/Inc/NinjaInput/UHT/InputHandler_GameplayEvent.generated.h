// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "InputHandlers/InputHandler_GameplayEvent.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UInputAction;
class UNinjaInputManagerComponent;
class UObject;
struct FGameplayTag;
struct FGameplayTagContainer;
struct FInputActionValue;
#ifdef NINJAINPUT_InputHandler_GameplayEvent_generated_h
#error "InputHandler_GameplayEvent.generated.h already included, missing '#pragma once' in InputHandler_GameplayEvent.h"
#endif
#define NINJAINPUT_InputHandler_GameplayEvent_generated_h

#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_GameplayEvent_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual bool CanSendGameplayEvent_Implementation(UNinjaInputManagerComponent* Manager, FGameplayTag GameplayEventTag, FInputActionValue const& Value, const UInputAction* InputAction) const; \
	virtual const UObject* GetOptionalObject2_Implementation() const; \
	virtual FGameplayTagContainer GetTargetTags_Implementation() const; \
	virtual FGameplayTagContainer GetInstigatorTags_Implementation() const; \
	DECLARE_FUNCTION(execSendGameplayEvent); \
	DECLARE_FUNCTION(execCanSendGameplayEvent); \
	DECLARE_FUNCTION(execGetOptionalObject2); \
	DECLARE_FUNCTION(execGetTargetTags); \
	DECLARE_FUNCTION(execGetInstigatorTags);


#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_GameplayEvent_h_19_CALLBACK_WRAPPERS
#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_GameplayEvent_h_19_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUInputHandler_GameplayEvent(); \
	friend struct Z_Construct_UClass_UInputHandler_GameplayEvent_Statics; \
public: \
	DECLARE_CLASS(UInputHandler_GameplayEvent, UNinjaInputHandler, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/NinjaInput"), NO_API) \
	DECLARE_SERIALIZER(UInputHandler_GameplayEvent)


#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_GameplayEvent_h_19_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UInputHandler_GameplayEvent(UInputHandler_GameplayEvent&&); \
	UInputHandler_GameplayEvent(const UInputHandler_GameplayEvent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UInputHandler_GameplayEvent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UInputHandler_GameplayEvent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UInputHandler_GameplayEvent) \
	NO_API virtual ~UInputHandler_GameplayEvent();


#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_GameplayEvent_h_15_PROLOG
#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_GameplayEvent_h_19_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_GameplayEvent_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_GameplayEvent_h_19_CALLBACK_WRAPPERS \
	FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_GameplayEvent_h_19_INCLASS_NO_PURE_DECLS \
	FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_GameplayEvent_h_19_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> NINJAINPUT_API UClass* StaticClass<class UInputHandler_GameplayEvent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_GameplayEvent_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
