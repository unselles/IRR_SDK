#include "ItemAction.h"

UItemAction::UItemAction() {
    this->bForwardToPickupActor = true;
}

void UItemAction::Execute_Implementation(AActor* Owner, UUserWidget* ItemRef, FContainerItem ContainerItem) {
}

bool UItemAction::CanStart_Implementation(AActor* Owner, UUserWidget* ItemRef, FContainerItem ContainerItem) {
    return false;
}


