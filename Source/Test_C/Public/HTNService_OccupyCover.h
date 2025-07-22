#pragma once
#include "CoreMinimal.h"
#include "BehaviorTree/BehaviorTreeTypes.h"
#include "HTNService.h"
#include "HTNService_OccupyCover.generated.h"

UCLASS(Blueprintable)
class TEST_C_API UHTNService_OccupyCover : public UHTNService {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bObserveBlackboardValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FBlackboardKeySelector BlackboardKey;

    virtual AActor* GetGameplayTaskOwner(const UGameplayTask* Task) const override;
    virtual UGameplayTasksComponent* GetGameplayTasksComponent(const UGameplayTask& Task) const override;
    
    UHTNService_OccupyCover();

};

