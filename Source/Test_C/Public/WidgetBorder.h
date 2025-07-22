#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "Layout/Margin.h"
#include "WidgetBorder.generated.h"

class UTexture2D;

USTRUCT(BlueprintType)
struct FWidgetBorder : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* BorderTexture;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FMargin BorderPadding;
    
    TEST_C_API FWidgetBorder();
};

