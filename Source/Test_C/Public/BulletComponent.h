#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "BulletData.h"
#include "BulletComponent.generated.h"

class UIRRItemDefinition;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class TEST_C_API UBulletComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FBulletData BulletData;
    
    UBulletComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    UIRRItemDefinition* GetBulletDefinition();
    
};

