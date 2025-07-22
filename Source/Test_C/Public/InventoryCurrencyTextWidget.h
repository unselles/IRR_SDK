#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "Blueprint/UserWidget.h"
#include "InventoryCurrencyTextWidget.generated.h"

class UIRRTextBlock;
class UTexture2D;

UCLASS(Blueprintable, EditInlineNew)
class TEST_C_API UInventoryCurrencyTextWidget : public UUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIRRTextBlock* LeadingZeros;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIRRTextBlock* FollowingNumbers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* PrimaryCurrencyIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* SecondaryCurrencyIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CurrencyDigits;
    
    UInventoryCurrencyTextWidget();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UpdateCurrency(int32 NewCurrency, FGameplayTag MarketTag);
    
};

