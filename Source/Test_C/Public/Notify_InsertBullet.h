#pragma once
#include "CoreMinimal.h"
#include "Animation/AnimNotifies/AnimNotify.h"
#include "Notify_InsertBullet.generated.h"

UCLASS(Blueprintable, CollapseCategories)
class TEST_C_API UNotify_InsertBullet : public UAnimNotify {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bChambered;
    
    UNotify_InsertBullet();

};

