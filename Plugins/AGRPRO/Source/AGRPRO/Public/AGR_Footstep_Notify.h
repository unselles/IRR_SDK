#pragma once
#include "CoreMinimal.h"
#include "Animation/AnimNotifies/AnimNotify.h"
#include "AGR_Footstep_Notify.generated.h"

UCLASS(Blueprintable, CollapseCategories)
class AGRPRO_API UAGR_Footstep_Notify : public UAnimNotify {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName FootKey;
    
    UAGR_Footstep_Notify();

};

