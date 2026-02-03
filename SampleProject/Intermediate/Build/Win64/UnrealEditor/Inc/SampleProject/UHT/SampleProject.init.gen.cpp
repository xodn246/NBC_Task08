// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSampleProject_init() {}
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_SampleProject;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_SampleProject()
	{
		if (!Z_Registration_Info_UPackage__Script_SampleProject.OuterSingleton)
		{
			static const UECodeGen_Private::FPackageParams PackageParams = {
				"/Script/SampleProject",
				nullptr,
				0,
				PKG_CompiledIn | 0x00000000,
				0x1914103A,
				0x9529D173,
				METADATA_PARAMS(0, nullptr)
			};
			UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_SampleProject.OuterSingleton, PackageParams);
		}
		return Z_Registration_Info_UPackage__Script_SampleProject.OuterSingleton;
	}
	static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_SampleProject(Z_Construct_UPackage__Script_SampleProject, TEXT("/Script/SampleProject"), Z_Registration_Info_UPackage__Script_SampleProject, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0x1914103A, 0x9529D173));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
