#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "ContainerItem.h"
#include "WeaponBenchItemWidget.generated.h"

class UInventoryComponent;
class UItemWidget;

UCLASS(Blueprintable, EditInlineNew)
class TEST_C_API UWeaponBenchItemWidget : public UUserWidget {
    GENERATED_BODY()
public:
    UWeaponBenchItemWidget();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    UItemWidget* InitWeaponBenchItem(UInventoryComponent* InventoryComponent, FContainerItem Item);
    
};

