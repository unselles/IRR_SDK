#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Components/ActorComponent.h"
#include "IRRMarkerSettings.h"
#include "IRRMarkerComponent.generated.h"

class AActor;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IRRMISSIONSYSTEM_API UIRRMarkerComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIRRMarkerSettings MarkerSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    AActor* CustomOwner;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bIsAdded;
    
    UIRRMarkerComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void ToggleMarker(bool bAdd);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void SetCustomOwner(AActor* NewOwner);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FIRRMarkerSettings GetMarkerSettings();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector2D GetMarkerLocation();
    
    UFUNCTION(BlueprintCallable)
    AActor* GetCustomOwner();
    
};

