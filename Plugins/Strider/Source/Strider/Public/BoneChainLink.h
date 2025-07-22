#pragma once
#include "CoreMinimal.h"
#include "Animation/BoneReference.h"
#include "BoneChainLink.generated.h"

USTRUCT(BlueprintType)
struct FBoneChainLink {
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    FBoneReference bone;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Weight;
    
    STRIDER_API FBoneChainLink();
};

