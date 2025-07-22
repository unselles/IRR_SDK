#include "IRRInventorySubsystem.h"

UIRRInventorySubsystem::UIRRInventorySubsystem() {
    this->ImportSettings = NULL;
    this->EnhancedUISettings = NULL;
    this->VendorSettings = NULL;
}

void UIRRInventorySubsystem::BroadcastItemHovered(const FContainerItem& HoveredItem, bool bStart) {
}

void UIRRInventorySubsystem::BroadcastItemDrag(const FContainerItem& DraggedItem, bool bStart) {
}


