// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SlowItem.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef SAMPLEPROJECT_SlowItem_generated_h
#error "SlowItem.generated.h already included, missing '#pragma once' in SlowItem.h"
#endif
#define SAMPLEPROJECT_SlowItem_generated_h

#define FID_SampleProject_Source_SampleProject_Public_SlowItem_h_10_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesASlowItem(); \
	friend struct Z_Construct_UClass_ASlowItem_Statics; \
public: \
	DECLARE_CLASS(ASlowItem, ABaseItem, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/SampleProject"), NO_API) \
	DECLARE_SERIALIZER(ASlowItem)


#define FID_SampleProject_Source_SampleProject_Public_SlowItem_h_10_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ASlowItem(ASlowItem&&); \
	ASlowItem(const ASlowItem&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ASlowItem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ASlowItem); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ASlowItem) \
	NO_API virtual ~ASlowItem();


#define FID_SampleProject_Source_SampleProject_Public_SlowItem_h_7_PROLOG
#define FID_SampleProject_Source_SampleProject_Public_SlowItem_h_10_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SampleProject_Source_SampleProject_Public_SlowItem_h_10_INCLASS_NO_PURE_DECLS \
	FID_SampleProject_Source_SampleProject_Public_SlowItem_h_10_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SAMPLEPROJECT_API UClass* StaticClass<class ASlowItem>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SampleProject_Source_SampleProject_Public_SlowItem_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
