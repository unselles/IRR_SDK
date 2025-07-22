#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "ContainerItem.h"
#include "ItemSnapActor.h"
#include "MainContainer.h"
#include "PickUpContainerItem.h"
#include "ItemInspectActor.generated.h"

UCLASS(Blueprintable)
class TEST_C_API AItemInspectActor : public AItemSnapActor {
    GENERATED_BODY()
public:
    AItemInspectActor(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UpdateZoom(bool bZoomIn);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UpdateRotation(FVector2D Rotation);
    
    UFUNCTION(BlueprintCallable)
    void OnItemUpdated(FPickUpContainerItem PickUpContainerItem);
    
    UFUNCTION(BlueprintCallable)
    void OnAttachmentRemoved(FMainContainer MainContainer, FContainerItem Attachment);
    
    UFUNCTION(BlueprintCallable)
    void OnAttachmentAdded(FMainContainer MainContainer, FContainerItem Attachment);
    
};

