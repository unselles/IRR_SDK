#include "InventoryEnhancedUISettings.h"

UInventoryEnhancedUISettings::UInventoryEnhancedUISettings() {
    this->ItemBorderTexture = NULL;
    this->SpatialBackgroundTexture = NULL;
    this->EquipToBackgroundTexture = NULL;
    this->DragSound = NULL;
    this->DropSound = NULL;
    this->EquipToHighlightTexture = NULL;
    this->bUseAutoSize = false;
    this->OffsetPerSlot = 25.00f;
    this->AdditionalOffset = 10.00f;
    this->SnapOffsetFactor = 5.00f;
    this->SnapFOVFactor = 5.00f;
    this->WindowLimit = 5;
    this->InspectBackgroundImage = NULL;
    this->ZoomFactor = 2.50f;
    this->ZoomMax = 40.00f;
    this->ZoomMin = 2.00f;
    this->RichTextStyle = NULL;
}

void UInventoryEnhancedUISettings::SortItemStats(TArray<FBaseStatItem>& ItemStats) {
}

void UInventoryEnhancedUISettings::SortItemContexts(TArray<UItemContext*>& ItemContexts) {
}


