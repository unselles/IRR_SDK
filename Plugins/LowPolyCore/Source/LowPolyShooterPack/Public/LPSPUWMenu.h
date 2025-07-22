#pragma once
#include "CoreMinimal.h"
#include "InputCoreTypes.h"
#include "Blueprint/UserWidget.h"
#include "LPSPUWMenu.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class LOWPOLYSHOOTERPACK_API ULPSPUWMenu : public UUserWidget {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FKey> CloseMenuKeys;
    
public:
    ULPSPUWMenu();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnCloseMenu();
    
};

