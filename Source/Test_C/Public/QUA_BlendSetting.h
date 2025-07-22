#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "QUA_BlendSetting.generated.h"

USTRUCT(BlueprintType)
struct FQUA_BlendSetting : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool OverwriteBlendSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BlendTime;
    
    TEST_C_API FQUA_BlendSetting();
};

