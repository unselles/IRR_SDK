#pragma once
#include "CoreMinimal.h"
#include "IRRBaseObject.h"
#include "ContainerItem.h"
#include "ItemAction.generated.h"

class AActor;
class UUserWidget;

UCLASS(Blueprintable, DefaultToInstanced, EditInlineNew)
class TEST_C_API UItemAction : public UIRRBaseObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Action;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bForwardToPickupActor;
    
    UItemAction();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Execute(AActor* Owner, UUserWidget* ItemRef, FContainerItem ContainerItem);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanStart(AActor* Owner, UUserWidget* ItemRef, FContainerItem ContainerItem);
    
};

