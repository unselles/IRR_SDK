#include "ItemWidget.h"

UItemWidget::UItemWidget() : UUserWidget(FObjectInitializer::Get()) {
    this->bIsValid = true;
    this->bForceEnabled = false;
    this->bShowTooltip = true;
    this->bIsDragAllowed = true;
    this->bIsHoverAllowed = true;
    this->bIsRotateAllowed = true;
    this->bShowContextMenu = true;
    this->bEquipped = false;
    this->OwnerInventoryComp = NULL;
    this->BaseContainerElementRef = NULL;
    this->IconTexture = NULL;
    this->ImageScale = 0.00f;
    this->bIsLoaded = false;
    this->PickupState = EPickupState::None;
    this->ItemSizeBox = NULL;
    this->ItemBackground = NULL;
    this->ItemBorder = NULL;
    this->ItemHighlight = NULL;
    this->ItemScaleBox = NULL;
    this->ItemImage = NULL;
    this->ItemName = NULL;
    this->ItemRobber = NULL;
    this->ItemCapacity = NULL;
    this->ItemMaxCapacity = NULL;
    this->ItemDisabledBorder = NULL;
    this->WeaponDurabilityContainer = NULL;
    this->WeaponDurabilityProgressBar = NULL;
}

void UItemWidget::UpdateSnap(bool bInit) {
}

void UItemWidget::UpdateItemDisableBorder() {
}

void UItemWidget::ReceiveSnap_Implementation(FItemSnap ItemSnap) {
}


void UItemWidget::OnItemHovered(FContainerItem HoveredItem, bool bStart) {
}

void UItemWidget::OnItemFilterChanged(FGameplayTagContainer GameplayTags) {
}

void UItemWidget::OnItemDragged(FContainerItem DraggedItem, bool bStart) {
}

void UItemWidget::OnItemChanged(FPickUpContainerItem PickUpContainerItem) {
}


bool UItemWidget::IsTooltipAllowed_Implementation() {
    return false;
}

bool UItemWidget::IsMatchingItemFilter_Implementation() {
    return false;
}

bool UItemWidget::IsHoverAllowed_Implementation() {
    return false;
}

bool UItemWidget::IsDragAndDropAllowed_Implementation() {
    return false;
}

bool UItemWidget::IsDisabled() {
    return false;
}

bool UItemWidget::IsContextMenuAllowed_Implementation() {
    return false;
}

void UItemWidget::InitItem_Implementation(UInventoryComponent* NewOnwerInventoryComp, UContainerElementWidget* NewBaseContainerElementRef, FContainerItem NewContainerItem, bool bIsEquipped, FVector2D NewEquipToSlotSize) {
}

EInventoryItemType UItemWidget::GetItemType_Implementation() {
    return EInventoryItemType::Inventory;
}

UInventoryComponent* UItemWidget::GetInventoryComponent_Implementation() {
    return NULL;
}


