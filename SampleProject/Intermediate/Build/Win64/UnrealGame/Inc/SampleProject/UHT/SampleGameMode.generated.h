// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SampleGameMode.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef SAMPLEPROJECT_SampleGameMode_generated_h
#error "SampleGameMode.generated.h already included, missing '#pragma once' in SampleGameMode.h"
#endif
#define SAMPLEPROJECT_SampleGameMode_generated_h

#define FID_SampleProject_Source_SampleProject_Public_SampleGameMode_h_10_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesASampleGameMode(); \
	friend struct Z_Construct_UClass_ASampleGameMode_Statics; \
public: \
	DECLARE_CLASS(ASampleGameMode, AGameMode, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/SampleProject"), NO_API) \
	DECLARE_SERIALIZER(ASampleGameMode)


#define FID_SampleProject_Source_SampleProject_Public_SampleGameMode_h_10_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ASampleGameMode(ASampleGameMode&&); \
	ASampleGameMode(const ASampleGameMode&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ASampleGameMode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ASampleGameMode); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ASampleGameMode) \
	NO_API virtual ~ASampleGameMode();


#define FID_SampleProject_Source_SampleProject_Public_SampleGameMode_h_7_PROLOG
#define FID_SampleProject_Source_SampleProject_Public_SampleGameMode_h_10_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SampleProject_Source_SampleProject_Public_SampleGameMode_h_10_INCLASS_NO_PURE_DECLS \
	FID_SampleProject_Source_SampleProject_Public_SampleGameMode_h_10_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SAMPLEPROJECT_API UClass* StaticClass<class ASampleGameMode>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SampleProject_Source_SampleProject_Public_SampleGameMode_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
