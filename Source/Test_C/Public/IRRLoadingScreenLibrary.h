#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "IRRLoadingScreenLibrary.generated.h"

class UCommonLoadingScreenSettings;
class UObject;

UCLASS(Blueprintable)
class TEST_C_API UIRRLoadingScreenLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIRRLoadingScreenLibrary();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void StopLoadingScreen(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void StartLoadingScreen(const UObject* WorldContextObject, const FString& LevelName);
    
    UFUNCTION(BlueprintCallable)
    static void SetEnableLoadingScreen(bool bIsEnableLoadingScreen);
    
    UFUNCTION(BlueprintCallable)
    static bool IsPrecompiling();
    
    UFUNCTION(BlueprintCallable)
    static UCommonLoadingScreenSettings* GetLoadingScreenSettings();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetIsEnableLoadingScreen();
    
};

