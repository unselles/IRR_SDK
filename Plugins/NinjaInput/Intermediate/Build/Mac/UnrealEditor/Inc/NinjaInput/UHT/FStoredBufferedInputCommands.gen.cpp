// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NinjaInput/Public/Types/FStoredBufferedInputCommands.h"
#include "NinjaInput/Public/Types/FBufferedInputCommand.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeFStoredBufferedInputCommands() {}

// Begin Cross Module References
ENHANCEDINPUT_API UClass* Z_Construct_UClass_UInputAction_NoRegister();
NINJAINPUT_API UScriptStruct* Z_Construct_UScriptStruct_FBufferedInputCommand();
NINJAINPUT_API UScriptStruct* Z_Construct_UScriptStruct_FStoredBufferedInputCommands();
UPackage* Z_Construct_UPackage__Script_NinjaInput();
// End Cross Module References

// Begin ScriptStruct FStoredBufferedInputCommands
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_StoredBufferedInputCommands;
class UScriptStruct* FStoredBufferedInputCommands::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_StoredBufferedInputCommands.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_StoredBufferedInputCommands.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FStoredBufferedInputCommands, (UObject*)Z_Construct_UPackage__Script_NinjaInput(), TEXT("StoredBufferedInputCommands"));
	}
	return Z_Registration_Info_UScriptStruct_StoredBufferedInputCommands.OuterSingleton;
}
template<> NINJAINPUT_API UScriptStruct* StaticStruct<FStoredBufferedInputCommands>()
{
	return FStoredBufferedInputCommands::StaticStruct();
}
struct Z_Construct_UScriptStruct_FStoredBufferedInputCommands_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * A list of buffered commands consolidated and ready to be used.\n */" },
		{ "ModuleRelativePath", "Public/Types/FStoredBufferedInputCommands.h" },
		{ "ToolTip", "A list of buffered commands consolidated and ready to be used." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputAction_MetaData[] = {
		{ "Category", "Stored Buffered Input Commands" },
		{ "Comment", "/** The main Input Action that will trigger these commands. */" },
		{ "ModuleRelativePath", "Public/Types/FStoredBufferedInputCommands.h" },
		{ "NativeConstTemplateArg", "" },
		{ "ToolTip", "The main Input Action that will trigger these commands." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputCommandsForAction_MetaData[] = {
		{ "Category", "Stored Buffered Input Commands" },
		{ "Comment", "/** Commands that will be triggered. */" },
		{ "ModuleRelativePath", "Public/Types/FStoredBufferedInputCommands.h" },
		{ "ToolTip", "Commands that will be triggered." },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InputAction;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InputCommandsForAction_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_InputCommandsForAction;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FStoredBufferedInputCommands>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FStoredBufferedInputCommands_Statics::NewProp_InputAction = { "InputAction", nullptr, (EPropertyFlags)0x0114000000000005, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FStoredBufferedInputCommands, InputAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputAction_MetaData), NewProp_InputAction_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FStoredBufferedInputCommands_Statics::NewProp_InputCommandsForAction_Inner = { "InputCommandsForAction", nullptr, (EPropertyFlags)0x0000008000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FBufferedInputCommand, METADATA_PARAMS(0, nullptr) }; // 4108219980
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FStoredBufferedInputCommands_Statics::NewProp_InputCommandsForAction = { "InputCommandsForAction", nullptr, (EPropertyFlags)0x0010008000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FStoredBufferedInputCommands, InputCommandsForAction), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputCommandsForAction_MetaData), NewProp_InputCommandsForAction_MetaData) }; // 4108219980
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FStoredBufferedInputCommands_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FStoredBufferedInputCommands_Statics::NewProp_InputAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FStoredBufferedInputCommands_Statics::NewProp_InputCommandsForAction_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FStoredBufferedInputCommands_Statics::NewProp_InputCommandsForAction,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FStoredBufferedInputCommands_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FStoredBufferedInputCommands_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_NinjaInput,
	nullptr,
	&NewStructOps,
	"StoredBufferedInputCommands",
	Z_Construct_UScriptStruct_FStoredBufferedInputCommands_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FStoredBufferedInputCommands_Statics::PropPointers),
	sizeof(FStoredBufferedInputCommands),
	alignof(FStoredBufferedInputCommands),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000005),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FStoredBufferedInputCommands_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FStoredBufferedInputCommands_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FStoredBufferedInputCommands()
{
	if (!Z_Registration_Info_UScriptStruct_StoredBufferedInputCommands.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_StoredBufferedInputCommands.InnerSingleton, Z_Construct_UScriptStruct_FStoredBufferedInputCommands_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_StoredBufferedInputCommands.InnerSingleton;
}
// End ScriptStruct FStoredBufferedInputCommands

// Begin Registration
struct Z_CompiledInDeferFile_FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_Types_FStoredBufferedInputCommands_h_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FStoredBufferedInputCommands::StaticStruct, Z_Construct_UScriptStruct_FStoredBufferedInputCommands_Statics::NewStructOps, TEXT("StoredBufferedInputCommands"), &Z_Registration_Info_UScriptStruct_StoredBufferedInputCommands, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FStoredBufferedInputCommands), 4151985787U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_Types_FStoredBufferedInputCommands_h_1423039846(TEXT("/Script/NinjaInput"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_Types_FStoredBufferedInputCommands_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_NinjaInput_Source_NinjaInput_Public_Types_FStoredBufferedInputCommands_h_Statics::ScriptStructInfo),
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
