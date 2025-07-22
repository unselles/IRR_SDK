#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "RuntimeDataTableWebToken.generated.h"

UCLASS(Blueprintable)
class RUNTIMEDATATABLE_API URuntimeDataTableWebToken : public UObject {
    GENERATED_BODY()
public:
    URuntimeDataTableWebToken();

    UFUNCTION(BlueprintCallable)
    bool Init(const FString& InTokenText, const int32 SecondsUntilExpiration);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasTokenExpired() const;
    
    UFUNCTION(BlueprintCallable)
    FString GetTokenText() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetNumberOfSecondsUntilExpiration() const;
    
};

