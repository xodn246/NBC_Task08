// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SamplePlayerController.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UUserWidget;
#ifdef SAMPLEPROJECT_SamplePlayerController_generated_h
#error "SamplePlayerController.generated.h already included, missing '#pragma once' in SamplePlayerController.h"
#endif
#define SAMPLEPROJECT_SamplePlayerController_generated_h

#define FID_SampleProject_Source_SampleProject_Public_SamplePlayerController_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execStartGame); \
	DECLARE_FUNCTION(execShowMainMenu); \
	DECLARE_FUNCTION(execShowGameHUD); \
	DECLARE_FUNCTION(execGetHUDWidget);


#define FID_SampleProject_Source_SampleProject_Public_SamplePlayerController_h_13_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesASamplePlayerController(); \
	friend struct Z_Construct_UClass_ASamplePlayerController_Statics; \
public: \
	DECLARE_CLASS(ASamplePlayerController, APlayerController, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/SampleProject"), NO_API) \
	DECLARE_SERIALIZER(ASamplePlayerController)


#define FID_SampleProject_Source_SampleProject_Public_SamplePlayerController_h_13_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ASamplePlayerController(ASamplePlayerController&&); \
	ASamplePlayerController(const ASamplePlayerController&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ASamplePlayerController); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ASamplePlayerController); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ASamplePlayerController) \
	NO_API virtual ~ASamplePlayerController();


#define FID_SampleProject_Source_SampleProject_Public_SamplePlayerController_h_10_PROLOG
#define FID_SampleProject_Source_SampleProject_Public_SamplePlayerController_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SampleProject_Source_SampleProject_Public_SamplePlayerController_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_SampleProject_Source_SampleProject_Public_SamplePlayerController_h_13_INCLASS_NO_PURE_DECLS \
	FID_SampleProject_Source_SampleProject_Public_SamplePlayerController_h_13_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SAMPLEPROJECT_API UClass* StaticClass<class ASamplePlayerController>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SampleProject_Source_SampleProject_Public_SamplePlayerController_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
