#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "InteractionAction.generated.h"

class AActor;
class UInteractionTarget;

UCLASS(Blueprintable, DefaultToInstanced, EditInlineNew)
class TEST_C_API UInteractionAction : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bExecuteOnServer;
    
    UInteractionAction();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Interrupt(UInteractionTarget* OwnerComp, AActor* InteractingActor);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    float GetExecutionTime(UInteractionTarget* OwnerComp, AActor* InteractingActor);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Execute(UInteractionTarget* OwnerComp, AActor* InteractingActor, bool bDoubleTab);
    
};

