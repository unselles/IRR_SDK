#pragma once
#include "CoreMinimal.h"
#include "Net/OnlineBlueprintCallProxyBase.h"
#include "Net/OnlineBlueprintCallProxyBase.h"
#include "KronosHostParams.h"
#include "CreateKronosSessionProxy.generated.h"

class UCreateKronosSessionProxy;
class UObject;

UCLASS(Blueprintable)
class KRONOS_API UCreateKronosSessionProxy : public UOnlineBlueprintCallProxyBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnFailure;
    
    UCreateKronosSessionProxy();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UCreateKronosSessionProxy* CreateKronosPartySession(UObject* WorldContextObject, const FKronosHostParams& HostParams, bool bBindGlobalEvents);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UCreateKronosSessionProxy* CreateKronosGameSession(UObject* WorldContextObject, const FKronosHostParams& HostParams, bool bBindGlobalEvents);
    
};

