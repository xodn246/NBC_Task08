// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SampleGameState.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef SAMPLEPROJECT_SampleGameState_generated_h
#error "SampleGameState.generated.h already included, missing '#pragma once' in SampleGameState.h"
#endif
#define SAMPLEPROJECT_SampleGameState_generated_h

#define FID_SampleProject_Source_SampleProject_Public_SampleGameState_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnGameOver); \
	DECLARE_FUNCTION(execAddScore); \
	DECLARE_FUNCTION(execGetScore);


#define FID_SampleProject_Source_SampleProject_Public_SampleGameState_h_12_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesASampleGameState(); \
	friend struct Z_Construct_UClass_ASampleGameState_Statics; \
public: \
	DECLARE_CLASS(ASampleGameState, AGameState, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/SampleProject"), NO_API) \
	DECLARE_SERIALIZER(ASampleGameState)


#define FID_SampleProject_Source_SampleProject_Public_SampleGameState_h_12_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ASampleGameState(ASampleGameState&&); \
	ASampleGameState(const ASampleGameState&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ASampleGameState); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ASampleGameState); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ASampleGameState) \
	NO_API virtual ~ASampleGameState();


#define FID_SampleProject_Source_SampleProject_Public_SampleGameState_h_9_PROLOG
#define FID_SampleProject_Source_SampleProject_Public_SampleGameState_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SampleProject_Source_SampleProject_Public_SampleGameState_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_SampleProject_Source_SampleProject_Public_SampleGameState_h_12_INCLASS_NO_PURE_DECLS \
	FID_SampleProject_Source_SampleProject_Public_SampleGameState_h_12_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SAMPLEPROJECT_API UClass* StaticClass<class ASampleGameState>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SampleProject_Source_SampleProject_Public_SampleGameState_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
