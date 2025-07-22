#pragma once
#include "CoreMinimal.h"
#include "Net/OnlineBlueprintCallProxyBase.h"
#include "Net/OnlineBlueprintCallProxyBase.h"
#include "LeaveKronosSessionProxy.generated.h"

class ULeaveKronosSessionProxy;
class UObject;

UCLASS(Blueprintable)
class KRONOS_API ULeaveKronosSessionProxy : public UOnlineBlueprintCallProxyBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnComplete;
    
    ULeaveKronosSessionProxy();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static ULeaveKronosSessionProxy* LeaveKronosPartySession(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static ULeaveKronosSessionProxy* LeaveKronosGameSession(UObject* WorldContextObject);
    
};

