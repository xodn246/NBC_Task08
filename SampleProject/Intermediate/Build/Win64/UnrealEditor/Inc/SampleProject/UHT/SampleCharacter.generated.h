// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SampleCharacter.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FInputActionValue;
#ifdef SAMPLEPROJECT_SampleCharacter_generated_h
#error "SampleCharacter.generated.h already included, missing '#pragma once' in SampleCharacter.h"
#endif
#define SAMPLEPROJECT_SampleCharacter_generated_h

#define FID_SampleProject_Source_SampleProject_Public_SampleCharacter_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execStopSprint); \
	DECLARE_FUNCTION(execStartSprint); \
	DECLARE_FUNCTION(execLook); \
	DECLARE_FUNCTION(execStopJump); \
	DECLARE_FUNCTION(execStartJump); \
	DECLARE_FUNCTION(execMove); \
	DECLARE_FUNCTION(execUpdateSpeedChange); \
	DECLARE_FUNCTION(execRecoverSpeed); \
	DECLARE_FUNCTION(execSlowSpeed); \
	DECLARE_FUNCTION(execAddHealth); \
	DECLARE_FUNCTION(execGetHealth);


#define FID_SampleProject_Source_SampleProject_Public_SampleCharacter_h_17_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesASampleCharacter(); \
	friend struct Z_Construct_UClass_ASampleCharacter_Statics; \
public: \
	DECLARE_CLASS(ASampleCharacter, ACharacter, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/SampleProject"), NO_API) \
	DECLARE_SERIALIZER(ASampleCharacter)


#define FID_SampleProject_Source_SampleProject_Public_SampleCharacter_h_17_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ASampleCharacter(ASampleCharacter&&); \
	ASampleCharacter(const ASampleCharacter&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ASampleCharacter); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ASampleCharacter); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ASampleCharacter) \
	NO_API virtual ~ASampleCharacter();


#define FID_SampleProject_Source_SampleProject_Public_SampleCharacter_h_14_PROLOG
#define FID_SampleProject_Source_SampleProject_Public_SampleCharacter_h_17_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SampleProject_Source_SampleProject_Public_SampleCharacter_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_SampleProject_Source_SampleProject_Public_SampleCharacter_h_17_INCLASS_NO_PURE_DECLS \
	FID_SampleProject_Source_SampleProject_Public_SampleCharacter_h_17_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SAMPLEPROJECT_API UClass* StaticClass<class ASampleCharacter>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SampleProject_Source_SampleProject_Public_SampleCharacter_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
