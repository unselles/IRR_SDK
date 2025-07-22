#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "IRRUtilityBarItem.generated.h"

class UTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class TEST_C_API UIRRUtilityBarItem : public UUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* ActionText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* KeyText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText Action;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText Key;
    
    UIRRUtilityBarItem();

};

