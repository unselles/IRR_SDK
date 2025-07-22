// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "InputHandlers/InputHandler_DefaultHoldCombo.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UInputAction;
class UInputHandler_DefaultHoldCombo;
class UNinjaInputManagerComponent;
enum class EDefaultHoldComboActivationRole : uint8;
enum class EDefaultHoldComboActivationType : uint8;
struct FDefaultHoldComboState;
struct FGameplayTag;
struct FInputActionValue;
#ifdef NINJAINPUT_InputHandler_DefaultHoldCombo_generated_h
#error "InputHandler_DefaultHoldCombo.generated.h already included, missing '#pragma once' in InputHandler_DefaultHoldCombo.h"
#endif
#define NINJAINPUT_InputHandler_DefaultHoldCombo_generated_h

#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_DefaultHoldCombo_h_40_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics; \
	static class UScriptStruct* StaticStruct();


template<> NINJAINPUT_API UScriptStruct* StaticStruct<struct FDefaultHoldComboState>();

#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_DefaultHoldCombo_h_73_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual bool IsInComboWindow_Implementation(const UNinjaInputManagerComponent* Manager) const; \
	virtual bool IsFirstComboAttack_Implementation(const UNinjaInputManagerComponent* Manager) const; \
	virtual bool IsDefaultAbilityActive_Implementation(const UNinjaInputManagerComponent* Manager) const; \
	virtual EDefaultHoldComboActivationType GetComboDefaultActivationType_Implementation(const UNinjaInputManagerComponent* Manager, FInputActionValue const& Value, const UInputAction* InputAction) const; \
	virtual EDefaultHoldComboActivationType GetComboHoldActivationType_Implementation(const UNinjaInputManagerComponent* Manager, FInputActionValue const& Value, const UInputAction* InputAction) const; \
	virtual EDefaultHoldComboActivationType GetComboActivationType_Implementation(const UNinjaInputManagerComponent* Manager, FInputActionValue const& Value, const UInputAction* InputAction) const; \
	virtual EDefaultHoldComboActivationType GetHoldActivationType_Implementation(const UNinjaInputManagerComponent* Manager, FInputActionValue const& Value, const UInputAction* InputAction) const; \
	virtual EDefaultHoldComboActivationType GetDefaultActivationType_Implementation(const UNinjaInputManagerComponent* Manager, FInputActionValue const& Value, const UInputAction* InputAction) const; \
	virtual EDefaultHoldComboActivationType GetStartActivationType_Implementation(const UNinjaInputManagerComponent* Manager, FInputActionValue const& Value, const UInputAction* InputAction) const; \
	DECLARE_FUNCTION(execGetActivationTypeForRole); \
	DECLARE_FUNCTION(execIsInComboWindow); \
	DECLARE_FUNCTION(execIsFirstComboAttack); \
	DECLARE_FUNCTION(execIsDefaultAbilityActive); \
	DECLARE_FUNCTION(execSendGameplayEvent); \
	DECLARE_FUNCTION(execEvaluateAndActivateAbility); \
	DECLARE_FUNCTION(execGetComboDefaultActivationType); \
	DECLARE_FUNCTION(execGetComboHoldActivationType); \
	DECLARE_FUNCTION(execGetComboActivationType); \
	DECLARE_FUNCTION(execGetHoldActivationType); \
	DECLARE_FUNCTION(execGetDefaultActivationType); \
	DECLARE_FUNCTION(execGetStartActivationType); \
	DECLARE_FUNCTION(execBuildDefaultHoldComboState); \
	DECLARE_FUNCTION(execGetGameplayEventTagForRole); \
	DECLARE_FUNCTION(execGetGameplayAbilityTagForRole);


#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_DefaultHoldCombo_h_73_CALLBACK_WRAPPERS
#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_DefaultHoldCombo_h_73_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUInputHandler_DefaultHoldCombo(); \
	friend struct Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics; \
public: \
	DECLARE_CLASS(UInputHandler_DefaultHoldCombo, UNinjaInputHandler, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/NinjaInput"), NO_API) \
	DECLARE_SERIALIZER(UInputHandler_DefaultHoldCombo)


#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_DefaultHoldCombo_h_73_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UInputHandler_DefaultHoldCombo(UInputHandler_DefaultHoldCombo&&); \
	UInputHandler_DefaultHoldCombo(const UInputHandler_DefaultHoldCombo&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UInputHandler_DefaultHoldCombo); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UInputHandler_DefaultHoldCombo); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UInputHandler_DefaultHoldCombo) \
	NO_API virtual ~UInputHandler_DefaultHoldCombo();


#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_DefaultHoldCombo_h_69_PROLOG
#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_DefaultHoldCombo_h_73_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_DefaultHoldCombo_h_73_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_DefaultHoldCombo_h_73_CALLBACK_WRAPPERS \
	FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_DefaultHoldCombo_h_73_INCLASS_NO_PURE_DECLS \
	FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_DefaultHoldCombo_h_73_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> NINJAINPUT_API UClass* StaticClass<class UInputHandler_DefaultHoldCombo>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_DefaultHoldCombo_h


#define FOREACH_ENUM_EDEFAULTHOLDCOMBOACTIVATIONROLE(op) \
	op(EDefaultHoldComboActivationRole::Started) \
	op(EDefaultHoldComboActivationRole::Default) \
	op(EDefaultHoldComboActivationRole::Hold) \
	op(EDefaultHoldComboActivationRole::Combo) \
	op(EDefaultHoldComboActivationRole::ComboDefault) \
	op(EDefaultHoldComboActivationRole::ComboHold) 

enum class EDefaultHoldComboActivationRole : uint8;
template<> struct TIsUEnumClass<EDefaultHoldComboActivationRole> { enum { Value = true }; };
template<> NINJAINPUT_API UEnum* StaticEnum<EDefaultHoldComboActivationRole>();

#define FOREACH_ENUM_EDEFAULTHOLDCOMBOACTIVATIONTYPE(op) \
	op(EDefaultHoldComboActivationType::Undefined) \
	op(EDefaultHoldComboActivationType::GameplayEvent) \
	op(EDefaultHoldComboActivationType::GameplayTag) 

enum class EDefaultHoldComboActivationType : uint8;
template<> struct TIsUEnumClass<EDefaultHoldComboActivationType> { enum { Value = true }; };
template<> NINJAINPUT_API UEnum* StaticEnum<EDefaultHoldComboActivationType>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
