// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SampleProject/Public/SlowItem.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSlowItem() {}

// Begin Cross Module References
SAMPLEPROJECT_API UClass* Z_Construct_UClass_ABaseItem();
SAMPLEPROJECT_API UClass* Z_Construct_UClass_ASlowItem();
SAMPLEPROJECT_API UClass* Z_Construct_UClass_ASlowItem_NoRegister();
UPackage* Z_Construct_UPackage__Script_SampleProject();
// End Cross Module References

// Begin Class ASlowItem
void ASlowItem::StaticRegisterNativesASlowItem()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ASlowItem);
UClass* Z_Construct_UClass_ASlowItem_NoRegister()
{
	return ASlowItem::StaticClass();
}
struct Z_Construct_UClass_ASlowItem_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "SlowItem.h" },
		{ "ModuleRelativePath", "Public/SlowItem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SlowAmount_MetaData[] = {
		{ "Category", "Item" },
		{ "ModuleRelativePath", "Public/SlowItem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SlowMaintenaceTime_MetaData[] = {
		{ "Category", "Item" },
		{ "ModuleRelativePath", "Public/SlowItem.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_SlowAmount;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_SlowMaintenaceTime;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ASlowItem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ASlowItem_Statics::NewProp_SlowAmount = { "SlowAmount", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASlowItem, SlowAmount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SlowAmount_MetaData), NewProp_SlowAmount_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ASlowItem_Statics::NewProp_SlowMaintenaceTime = { "SlowMaintenaceTime", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASlowItem, SlowMaintenaceTime), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SlowMaintenaceTime_MetaData), NewProp_SlowMaintenaceTime_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ASlowItem_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASlowItem_Statics::NewProp_SlowAmount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASlowItem_Statics::NewProp_SlowMaintenaceTime,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASlowItem_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ASlowItem_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ABaseItem,
	(UObject* (*)())Z_Construct_UPackage__Script_SampleProject,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASlowItem_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ASlowItem_Statics::ClassParams = {
	&ASlowItem::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ASlowItem_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ASlowItem_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASlowItem_Statics::Class_MetaDataParams), Z_Construct_UClass_ASlowItem_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ASlowItem()
{
	if (!Z_Registration_Info_UClass_ASlowItem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ASlowItem.OuterSingleton, Z_Construct_UClass_ASlowItem_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ASlowItem.OuterSingleton;
}
template<> SAMPLEPROJECT_API UClass* StaticClass<ASlowItem>()
{
	return ASlowItem::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ASlowItem);
ASlowItem::~ASlowItem() {}
// End Class ASlowItem

// Begin Registration
struct Z_CompiledInDeferFile_FID_SampleProject_Source_SampleProject_Public_SlowItem_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ASlowItem, ASlowItem::StaticClass, TEXT("ASlowItem"), &Z_Registration_Info_UClass_ASlowItem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ASlowItem), 1048455463U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SampleProject_Source_SampleProject_Public_SlowItem_h_3371893634(TEXT("/Script/SampleProject"),
	Z_CompiledInDeferFile_FID_SampleProject_Source_SampleProject_Public_SlowItem_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SampleProject_Source_SampleProject_Public_SlowItem_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
