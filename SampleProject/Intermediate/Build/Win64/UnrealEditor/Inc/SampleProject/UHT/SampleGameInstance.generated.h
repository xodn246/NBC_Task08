// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SampleGameInstance.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef SAMPLEPROJECT_SampleGameInstance_generated_h
#error "SampleGameInstance.generated.h already included, missing '#pragma once' in SampleGameInstance.h"
#endif
#define SAMPLEPROJECT_SampleGameInstance_generated_h

#define FID_SampleProject_Source_SampleProject_Public_SampleGameInstance_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execAddToScore);


#define FID_SampleProject_Source_SampleProject_Public_SampleGameInstance_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUSampleGameInstance(); \
	friend struct Z_Construct_UClass_USampleGameInstance_Statics; \
public: \
	DECLARE_CLASS(USampleGameInstance, UGameInstance, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/SampleProject"), NO_API) \
	DECLARE_SERIALIZER(USampleGameInstance)


#define FID_SampleProject_Source_SampleProject_Public_SampleGameInstance_h_15_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	USampleGameInstance(USampleGameInstance&&); \
	USampleGameInstance(const USampleGameInstance&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USampleGameInstance); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USampleGameInstance); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(USampleGameInstance) \
	NO_API virtual ~USampleGameInstance();


#define FID_SampleProject_Source_SampleProject_Public_SampleGameInstance_h_12_PROLOG
#define FID_SampleProject_Source_SampleProject_Public_SampleGameInstance_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SampleProject_Source_SampleProject_Public_SampleGameInstance_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_SampleProject_Source_SampleProject_Public_SampleGameInstance_h_15_INCLASS_NO_PURE_DECLS \
	FID_SampleProject_Source_SampleProject_Public_SampleGameInstance_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SAMPLEPROJECT_API UClass* StaticClass<class USampleGameInstance>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SampleProject_Source_SampleProject_Public_SampleGameInstance_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
