#include "ItemSnapComponent.h"

UItemSnapComponent::UItemSnapComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ItemSnapActorClass = NULL;
    this->PoolLimit = 200;
    this->ItemSnapTickRate = 0.01f;
    this->ItemSnapActor = NULL;
    this->ItemSnapRenderTarget = NULL;
    this->ItemInspectRenderTargetIndex = 0;
}

void UItemSnapComponent::RequestSnap_Implementation(UUserWidget* ItemRef, bool bIsUpdated) {
}

void UItemSnapComponent::PreloadItem(FContainerItem Item) {
}

void UItemSnapComponent::OnIconLoaded(UUserWidget* ItemRef, FContainerItem ContainerItem) {
}

void UItemSnapComponent::OnCaptureItemFinished() {
}

void UItemSnapComponent::HandleQueue_Implementation() {
}

UTextureRenderTarget2D* UItemSnapComponent::GetRenderTarget(AActor* SnapActor) {
    return NULL;
}

UTextureRenderTarget2D* UItemSnapComponent::CreateRenderTarget(const UObject* WorldContextObject, FIntPoint InItemSnapRenderTargetSize) {
    return NULL;
}


