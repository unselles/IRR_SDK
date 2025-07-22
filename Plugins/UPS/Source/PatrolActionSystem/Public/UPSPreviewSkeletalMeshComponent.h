#pragma once
#include "CoreMinimal.h"
#include "Components/SkeletalMeshComponent.h"
#include "UPSPreviewSkeletalMeshComponent.generated.h"

class UAnimationAsset;

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class PATROLACTIONSYSTEM_API UUPSPreviewSkeletalMeshComponent : public USkeletalMeshComponent {
    GENERATED_BODY()
public:
    UUPSPreviewSkeletalMeshComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetPreviewAnim(UAnimationAsset* Anim, float InitTime);
    
};

