// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NinjaInput/Public/Interfaces/TraversalMovementInputInterface.h"
#include "EnhancedInput/Public/InputActionValue.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTraversalMovementInputInterface() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UInterface();
ENHANCEDINPUT_API UClass* Z_Construct_UClass_UInputAction_NoRegister();
ENHANCEDINPUT_API UEnum* Z_Construct_UEnum_EnhancedInput_ETriggerEvent();
ENHANCEDINPUT_API UScriptStruct* Z_Construct_UScriptStruct_FInputActionValue();
NINJAINPUT_API UClass* Z_Construct_UClass_UTraversalMovementInputInterface();
NINJAINPUT_API UClass* Z_Construct_UClass_UTraversalMovementInputInterface_NoRegister();
UPackage* Z_Construct_UPackage__Script_NinjaInput();
// End Cross Module References

// Begin Interface UTraversalMovementInputInterface Function TryTraversalJumpAction
struct TraversalMovementInputInterface_eventTryTraversalJumpAction_Parms
{
	FInputActionValue Value;
	const UInputAction* InputAction;
	ETriggerEvent TriggerEvent;
	bool ReturnValue;

	/** Constructor, initializes return property only **/
	TraversalMovementInputInterface_eventTryTraversalJumpAction_Parms()
		: ReturnValue(false)
	{
	}
};
bool ITraversalMovementInputInterface::TryTraversalJumpAction(FInputActionValue const& Value, const UInputAction* InputAction, ETriggerEvent TriggerEvent)
{
	check(0 && "Do not directly call Event functions in Interfaces. Call Execute_TryTraversalJumpAction instead.");
	TraversalMovementInputInterface_eventTryTraversalJumpAction_Parms Parms;
	return Parms.ReturnValue;
}
static FName NAME_UTraversalMovementInputInterface_TryTraversalJumpAction = FName(TEXT("TryTraversalJumpAction"));
bool ITraversalMovementInputInterface::Execute_TryTraversalJumpAction(UObject* O, FInputActionValue const& Value, const UInputAction* InputAction, ETriggerEvent TriggerEvent)
{
	check(O != NULL);
	check(O->GetClass()->ImplementsInterface(UTraversalMovementInputInterface::StaticClass()));
	TraversalMovementInputInterface_eventTryTraversalJumpAction_Parms Parms;
	UFunction* const Func = O->FindFunction(NAME_UTraversalMovementInputInterface_TryTraversalJumpAction);
	if (Func)
	{
		Parms.Value=Value;
		Parms.InputAction=InputAction;
		Parms.TriggerEvent=TriggerEvent;
		O->ProcessEvent(Func, &Parms);
	}
	else if (auto I = (ITraversalMovementInputInterface*)(O->GetNativeInterfaceAddress(UTraversalMovementInputInterface::StaticClass())))
	{
		Parms.ReturnValue = I->TryTraversalJumpAction_Implementation(Value,InputAction,TriggerEvent);
	}
	return Parms.ReturnValue;
}
struct Z_Construct_UFunction_UTraversalMovementInputInterface_TryTraversalJumpAction_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Traversal Movement Input Interface" },
		{ "Comment", "/**\n\x09 * Attempts to do a traversal action of any kind.\n\x09 *\n\x09 * @param Value\n\x09 *\x09\x09Value received for the Input Action.\n\x09 *\x09\x09\n\x09 * @param InputAction\n\x09 *\x09\x09The action that triggered this attempt. The same traversal action might be triggered from multiple Input\n\x09 *\x09\x09""Actions, so this information can be used to trigger different behaviors.\n\x09 *\x09\x09\n\x09 * @param TriggerEvent\n\x09 *\x09\x09The trigger event that originated this attempt. Different triggers, such as started or triggered, may lead\n\x09 *\x09\x09to different behaviors in the traversal action, so this can be taken into consideration.\n\x09 * \n\x09 * @return\n\x09 *\x09\x09True if a traversal action was triggered, which overrides the default jump behavior. False otherwise.\n\x09 *\x09\x09Implementing this method is optional and if not deliberately implemented, it returns \"false\", meaning\n\x09 *\x09\x09no traversal jump action was executed.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Interfaces/TraversalMovementInputInterface.h" },
		{ "ToolTip", "Attempts to do a traversal action of any kind.\n\n@param Value\n             Value received for the Input Action.\n\n@param InputAction\n             The action that triggered this attempt. The same traversal action might be triggered from multiple Input\n             Actions, so this information can be used to trigger different behaviors.\n\n@param TriggerEvent\n             The trigger event that originated this attempt. Different triggers, such as started or triggered, may lead\n             to different behaviors in the traversal action, so this can be taken into consideration.\n\n@return\n             True if a traversal action was triggered, which overrides the default jump behavior. False otherwise.\n             Implementing this method is optional and if not deliberately implemented, it returns \"false\", meaning\n             no traversal jump action was executed." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputAction_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Value;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InputAction;
	static const UECodeGen_Private::FBytePropertyParams NewProp_TriggerEvent_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_TriggerEvent;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UTraversalMovementInputInterface_TryTraversalJumpAction_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TraversalMovementInputInterface_eventTryTraversalJumpAction_Parms, Value), Z_Construct_UScriptStruct_FInputActionValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) }; // 494646648
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTraversalMovementInputInterface_TryTraversalJumpAction_Statics::NewProp_InputAction = { "InputAction", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TraversalMovementInputInterface_eventTryTraversalJumpAction_Parms, InputAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputAction_MetaData), NewProp_InputAction_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTraversalMovementInputInterface_TryTraversalJumpAction_Statics::NewProp_TriggerEvent_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTraversalMovementInputInterface_TryTraversalJumpAction_Statics::NewProp_TriggerEvent = { "TriggerEvent", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TraversalMovementInputInterface_eventTryTraversalJumpAction_Parms, TriggerEvent), Z_Construct_UEnum_EnhancedInput_ETriggerEvent, METADATA_PARAMS(0, nullptr) }; // 3771639830
void Z_Construct_UFunction_UTraversalMovementInputInterface_TryTraversalJumpAction_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TraversalMovementInputInterface_eventTryTraversalJumpAction_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTraversalMovementInputInterface_TryTraversalJumpAction_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TraversalMovementInputInterface_eventTryTraversalJumpAction_Parms), &Z_Construct_UFunction_UTraversalMovementInputInterface_TryTraversalJumpAction_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTraversalMovementInputInterface_TryTraversalJumpAction_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTraversalMovementInputInterface_TryTraversalJumpAction_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTraversalMovementInputInterface_TryTraversalJumpAction_Statics::NewProp_InputAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTraversalMovementInputInterface_TryTraversalJumpAction_Statics::NewProp_TriggerEvent_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTraversalMovementInputInterface_TryTraversalJumpAction_Statics::NewProp_TriggerEvent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTraversalMovementInputInterface_TryTraversalJumpAction_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTraversalMovementInputInterface_TryTraversalJumpAction_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTraversalMovementInputInterface_TryTraversalJumpAction_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTraversalMovementInputInterface, nullptr, "TryTraversalJumpAction", nullptr, nullptr, Z_Construct_UFunction_UTraversalMovementInputInterface_TryTraversalJumpAction_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTraversalMovementInputInterface_TryTraversalJumpAction_Statics::PropPointers), sizeof(TraversalMovementInputInterface_eventTryTraversalJumpAction_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C420C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTraversalMovementInputInterface_TryTraversalJumpAction_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTraversalMovementInputInterface_TryTraversalJumpAction_Statics::Function_MetaDataParams) };
static_assert(sizeof(TraversalMovementInputInterface_eventTryTraversalJumpAction_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTraversalMovementInputInterface_TryTraversalJumpAction()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTraversalMovementInputInterface_TryTraversalJumpAction_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ITraversalMovementInputInterface::execTryTraversalJumpAction)
{
	P_GET_STRUCT_REF(FInputActionValue,Z_Param_Out_Value);
	P_GET_OBJECT(UInputAction,Z_Param_InputAction);
	P_GET_ENUM(ETriggerEvent,Z_Param_TriggerEvent);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->TryTraversalJumpAction_Implementation(Z_Param_Out_Value,Z_Param_InputAction,ETriggerEvent(Z_Param_TriggerEvent));
	P_NATIVE_END;
}
// End Interface UTraversalMovementInputInterface Function TryTraversalJumpAction

// Begin Interface UTraversalMovementInputInterface
void UTraversalMovementInputInterface::StaticRegisterNativesUTraversalMovementInputInterface()
{
	UClass* Class = UTraversalMovementInputInterface::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "TryTraversalJumpAction", &ITraversalMovementInputInterface::execTryTraversalJumpAction },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTraversalMovementInputInterface);
UClass* Z_Construct_UClass_UTraversalMovementInputInterface_NoRegister()
{
	return UTraversalMovementInputInterface::StaticClass();
}
struct Z_Construct_UClass_UTraversalMovementInputInterface_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Interfaces/TraversalMovementInputInterface.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTraversalMovementInputInterface_TryTraversalJumpAction, "TryTraversalJumpAction" }, // 3894870357
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ITraversalMovementInputInterface>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UTraversalMovementInputInterface_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UInterface,
	(UObject* (*)())Z_Construct_UPackage__Script_NinjaInput,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTraversalMovementInputInterface_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTraversalMovementInputInterface_Statics::ClassParams = {
	&UTraversalMovementInputInterface::StaticClass,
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
	0x000840A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTraversalMovementInputInterface_Statics::Class_MetaDataParams), Z_Construct_UClass_UTraversalMovementInputInterface_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UTraversalMovementInputInterface()
{
	if (!Z_Registration_Info_UClass_UTraversalMovementInputInterface.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTraversalMovementInputInterface.OuterSingleton, Z_Construct_UClass_UTraversalMovementInputInterface_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTraversalMovementInputInterface.OuterSingleton;
}
template<> NINJAINPUT_API UClass* StaticClass<UTraversalMovementInputInterface>()
{
	return UTraversalMovementInputInterface::StaticClass();
}
UTraversalMovementInputInterface::UTraversalMovementInputInterface(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTraversalMovementInputInterface);
UTraversalMovementInputInterface::~UTraversalMovementInputInterface() {}
// End Interface UTraversalMovementInputInterface

// Begin Registration
struct Z_CompiledInDeferFile_FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_Interfaces_TraversalMovementInputInterface_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTraversalMovementInputInterface, UTraversalMovementInputInterface::StaticClass, TEXT("UTraversalMovementInputInterface"), &Z_Registration_Info_UClass_UTraversalMovementInputInterface, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTraversalMovementInputInterface), 3510484991U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_Interfaces_TraversalMovementInputInterface_h_425722803(TEXT("/Script/NinjaInput"),
	Z_CompiledInDeferFile_FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_Interfaces_TraversalMovementInputInterface_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_Interfaces_TraversalMovementInputInterface_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
