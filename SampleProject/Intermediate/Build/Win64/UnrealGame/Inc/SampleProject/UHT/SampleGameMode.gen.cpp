// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SampleProject/Public/SampleGameMode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSampleGameMode() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AGameMode();
SAMPLEPROJECT_API UClass* Z_Construct_UClass_ASampleGameMode();
SAMPLEPROJECT_API UClass* Z_Construct_UClass_ASampleGameMode_NoRegister();
UPackage* Z_Construct_UPackage__Script_SampleProject();
// End Cross Module References

// Begin Class ASampleGameMode
void ASampleGameMode::StaticRegisterNativesASampleGameMode()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ASampleGameMode);
UClass* Z_Construct_UClass_ASampleGameMode_NoRegister()
{
	return ASampleGameMode::StaticClass();
}
struct Z_Construct_UClass_ASampleGameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "SampleGameMode.h" },
		{ "ModuleRelativePath", "Public/SampleGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ASampleGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ASampleGameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameMode,
	(UObject* (*)())Z_Construct_UPackage__Script_SampleProject,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASampleGameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ASampleGameMode_Statics::ClassParams = {
	&ASampleGameMode::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009002ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASampleGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_ASampleGameMode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ASampleGameMode()
{
	if (!Z_Registration_Info_UClass_ASampleGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ASampleGameMode.OuterSingleton, Z_Construct_UClass_ASampleGameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ASampleGameMode.OuterSingleton;
}
template<> SAMPLEPROJECT_API UClass* StaticClass<ASampleGameMode>()
{
	return ASampleGameMode::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ASampleGameMode);
ASampleGameMode::~ASampleGameMode() {}
// End Class ASampleGameMode

// Begin Registration
struct Z_CompiledInDeferFile_FID_SampleProject_Source_SampleProject_Public_SampleGameMode_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ASampleGameMode, ASampleGameMode::StaticClass, TEXT("ASampleGameMode"), &Z_Registration_Info_UClass_ASampleGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ASampleGameMode), 840072498U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SampleProject_Source_SampleProject_Public_SampleGameMode_h_2583709545(TEXT("/Script/SampleProject"),
	Z_CompiledInDeferFile_FID_SampleProject_Source_SampleProject_Public_SampleGameMode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SampleProject_Source_SampleProject_Public_SampleGameMode_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
