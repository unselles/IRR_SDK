// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NinjaInput/Public/InputHandlers/InputHandler_AbilityConfirm.h"
#include "EnhancedInput/Public/InputActionValue.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeInputHandler_AbilityConfirm() {}

// Begin Cross Module References
ENHANCEDINPUT_API UClass* Z_Construct_UClass_UInputAction_NoRegister();
ENHANCEDINPUT_API UScriptStruct* Z_Construct_UScriptStruct_FInputActionValue();
NINJAINPUT_API UClass* Z_Construct_UClass_UInputHandler_AbilityConfirm();
NINJAINPUT_API UClass* Z_Construct_UClass_UInputHandler_AbilityConfirm_NoRegister();
NINJAINPUT_API UClass* Z_Construct_UClass_UNinjaInputHandler();
NINJAINPUT_API UClass* Z_Construct_UClass_UNinjaInputManagerComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_NinjaInput();
// End Cross Module References

// Begin Class UInputHandler_AbilityConfirm Function CanConfirmAbility
struct InputHandler_AbilityConfirm_eventCanConfirmAbility_Parms
{
	UNinjaInputManagerComponent* Manager;
	FInputActionValue Value;
	const UInputAction* InputAction;
	float ElapsedTime;
	bool ReturnValue;

	/** Constructor, initializes return property only **/
	InputHandler_AbilityConfirm_eventCanConfirmAbility_Parms()
		: ReturnValue(false)
	{
	}
};
static FName NAME_UInputHandler_AbilityConfirm_CanConfirmAbility = FName(TEXT("CanConfirmAbility"));
bool UInputHandler_AbilityConfirm::CanConfirmAbility(UNinjaInputManagerComponent* Manager, FInputActionValue const& Value, const UInputAction* InputAction, float ElapsedTime) const
{
	InputHandler_AbilityConfirm_eventCanConfirmAbility_Parms Parms;
	Parms.Manager=Manager;
	Parms.Value=Value;
	Parms.InputAction=InputAction;
	Parms.ElapsedTime=ElapsedTime;
	const_cast<UInputHandler_AbilityConfirm*>(this)->ProcessEvent(FindFunctionChecked(NAME_UInputHandler_AbilityConfirm_CanConfirmAbility),&Parms);
	return !!Parms.ReturnValue;
}
struct Z_Construct_UFunction_UInputHandler_AbilityConfirm_CanConfirmAbility_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Ability Target Confirm" },
		{ "Comment", "/**\n\x09 * Performs an additional check to verify that a confirmation should be done.\n\x09 */" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_AbilityConfirm.h" },
		{ "ToolTip", "Performs an additional check to verify that a confirmation should be done." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Manager_MetaData[] = {
		{ "EditInline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputAction_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Manager;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Value;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InputAction;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ElapsedTime;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_AbilityConfirm_CanConfirmAbility_Statics::NewProp_Manager = { "Manager", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_AbilityConfirm_eventCanConfirmAbility_Parms, Manager), Z_Construct_UClass_UNinjaInputManagerComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Manager_MetaData), NewProp_Manager_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputHandler_AbilityConfirm_CanConfirmAbility_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_AbilityConfirm_eventCanConfirmAbility_Parms, Value), Z_Construct_UScriptStruct_FInputActionValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) }; // 494646648
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_AbilityConfirm_CanConfirmAbility_Statics::NewProp_InputAction = { "InputAction", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_AbilityConfirm_eventCanConfirmAbility_Parms, InputAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputAction_MetaData), NewProp_InputAction_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UInputHandler_AbilityConfirm_CanConfirmAbility_Statics::NewProp_ElapsedTime = { "ElapsedTime", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_AbilityConfirm_eventCanConfirmAbility_Parms, ElapsedTime), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UInputHandler_AbilityConfirm_CanConfirmAbility_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((InputHandler_AbilityConfirm_eventCanConfirmAbility_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UInputHandler_AbilityConfirm_CanConfirmAbility_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(InputHandler_AbilityConfirm_eventCanConfirmAbility_Parms), &Z_Construct_UFunction_UInputHandler_AbilityConfirm_CanConfirmAbility_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputHandler_AbilityConfirm_CanConfirmAbility_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_AbilityConfirm_CanConfirmAbility_Statics::NewProp_Manager,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_AbilityConfirm_CanConfirmAbility_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_AbilityConfirm_CanConfirmAbility_Statics::NewProp_InputAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_AbilityConfirm_CanConfirmAbility_Statics::NewProp_ElapsedTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_AbilityConfirm_CanConfirmAbility_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_AbilityConfirm_CanConfirmAbility_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputHandler_AbilityConfirm_CanConfirmAbility_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputHandler_AbilityConfirm, nullptr, "CanConfirmAbility", nullptr, nullptr, Z_Construct_UFunction_UInputHandler_AbilityConfirm_CanConfirmAbility_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_AbilityConfirm_CanConfirmAbility_Statics::PropPointers), sizeof(InputHandler_AbilityConfirm_eventCanConfirmAbility_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x48480C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_AbilityConfirm_CanConfirmAbility_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputHandler_AbilityConfirm_CanConfirmAbility_Statics::Function_MetaDataParams) };
static_assert(sizeof(InputHandler_AbilityConfirm_eventCanConfirmAbility_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputHandler_AbilityConfirm_CanConfirmAbility()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputHandler_AbilityConfirm_CanConfirmAbility_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UInputHandler_AbilityConfirm::execCanConfirmAbility)
{
	P_GET_OBJECT(UNinjaInputManagerComponent,Z_Param_Manager);
	P_GET_STRUCT_REF(FInputActionValue,Z_Param_Out_Value);
	P_GET_OBJECT(UInputAction,Z_Param_InputAction);
	P_GET_PROPERTY(FFloatProperty,Z_Param_ElapsedTime);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->CanConfirmAbility_Implementation(Z_Param_Manager,Z_Param_Out_Value,Z_Param_InputAction,Z_Param_ElapsedTime);
	P_NATIVE_END;
}
// End Class UInputHandler_AbilityConfirm Function CanConfirmAbility

// Begin Class UInputHandler_AbilityConfirm
void UInputHandler_AbilityConfirm::StaticRegisterNativesUInputHandler_AbilityConfirm()
{
	UClass* Class = UInputHandler_AbilityConfirm::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "CanConfirmAbility", &UInputHandler_AbilityConfirm::execCanConfirmAbility },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UInputHandler_AbilityConfirm);
UClass* Z_Construct_UClass_UInputHandler_AbilityConfirm_NoRegister()
{
	return UInputHandler_AbilityConfirm::StaticClass();
}
struct Z_Construct_UClass_UInputHandler_AbilityConfirm_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Sends a target confirm request to the Ability System.\n */" },
		{ "DisplayName", "GAS: Ability Target Confirm" },
		{ "IncludePath", "InputHandlers/InputHandler_AbilityConfirm.h" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_AbilityConfirm.h" },
		{ "ToolTip", "Sends a target confirm request to the Ability System." },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UInputHandler_AbilityConfirm_CanConfirmAbility, "CanConfirmAbility" }, // 1275754520
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UInputHandler_AbilityConfirm>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UInputHandler_AbilityConfirm_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UNinjaInputHandler,
	(UObject* (*)())Z_Construct_UPackage__Script_NinjaInput,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UInputHandler_AbilityConfirm_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UInputHandler_AbilityConfirm_Statics::ClassParams = {
	&UInputHandler_AbilityConfirm::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x003010A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UInputHandler_AbilityConfirm_Statics::Class_MetaDataParams), Z_Construct_UClass_UInputHandler_AbilityConfirm_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UInputHandler_AbilityConfirm()
{
	if (!Z_Registration_Info_UClass_UInputHandler_AbilityConfirm.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UInputHandler_AbilityConfirm.OuterSingleton, Z_Construct_UClass_UInputHandler_AbilityConfirm_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UInputHandler_AbilityConfirm.OuterSingleton;
}
template<> NINJAINPUT_API UClass* StaticClass<UInputHandler_AbilityConfirm>()
{
	return UInputHandler_AbilityConfirm::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UInputHandler_AbilityConfirm);
UInputHandler_AbilityConfirm::~UInputHandler_AbilityConfirm() {}
// End Class UInputHandler_AbilityConfirm

// Begin Registration
struct Z_CompiledInDeferFile_FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_AbilityConfirm_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UInputHandler_AbilityConfirm, UInputHandler_AbilityConfirm::StaticClass, TEXT("UInputHandler_AbilityConfirm"), &Z_Registration_Info_UClass_UInputHandler_AbilityConfirm, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UInputHandler_AbilityConfirm), 1340388694U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_AbilityConfirm_h_2616261226(TEXT("/Script/NinjaInput"),
	Z_CompiledInDeferFile_FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_AbilityConfirm_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_AbilityConfirm_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
