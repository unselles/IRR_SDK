#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "Components/TextBlock.h"
#include "IRRTextBlock.generated.h"

UCLASS(Blueprintable)
class IRRCOREUI_API UIRRTextBlock : public UTextBlock {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDataTableRowHandle FontPreset;
    
    UIRRTextBlock();

    UFUNCTION(BlueprintCallable)
    void SetFontPreset(const FDataTableRowHandle& InFontPreset);
    
    UFUNCTION(BlueprintCallable)
    void ApplyFontPreset();
    
};

