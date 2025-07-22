#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "IRRHierarchyListItem.generated.h"

class UIRRHierarchyListItemWidget;

USTRUCT(BlueprintType)
struct FIRRHierarchyListItem : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIRRHierarchyListItemWidget* ParentItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIRRHierarchyListItemWidget*> ChildItems;
    
    IRRCOREUI_API FIRRHierarchyListItem();
};

