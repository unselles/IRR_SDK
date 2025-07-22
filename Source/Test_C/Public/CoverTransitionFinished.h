#pragma once
#include "CoreMinimal.h"
#include "Animation/AnimNotifies/AnimNotify.h"
#include "CoverTransitionFinished.generated.h"

UCLASS(Blueprintable, CollapseCategories)
class TEST_C_API UCoverTransitionFinished : public UAnimNotify {
    GENERATED_BODY()
public:
    UCoverTransitionFinished();

};

