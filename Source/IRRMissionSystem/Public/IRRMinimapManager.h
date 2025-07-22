#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "GameplayTagContainer.h"
#include "IRRObjectReplicationComponent.h"
#include "IRRPingData.h"
#include "MarkerAddedDelegate.h"
#include "MarkerRemovedDelegate.h"
#include "IRRMinimapManager.generated.h"

class ACharacter;
class UIRRMarkerComponent;
class UMaterialInstanceDynamic;
class UMaterialParameterCollection;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IRRMISSIONSYSTEM_API UIRRMinimapManager : public UIRRObjectReplicationComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialParameterCollection* MapMaterialParameterCollection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, ReplicatedUsing=OnRep_Markers, meta=(AllowPrivateAccess=true))
    TArray<UIRRMarkerComponent*> Markers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    TArray<FIRRPingData> Pings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInstanceDynamic* MapMaterial;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FMarkerAdded OnMarkerAdded;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FMarkerRemoved OnMarkerRemoved;
    
    UIRRMinimapManager(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void UnregisterMarker(UIRRMarkerComponent* Marker);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void RegisterMarker(UIRRMarkerComponent* Marker);
    
    UFUNCTION(BlueprintCallable)
    void OnRep_Markers(TArray<UIRRMarkerComponent*> OldMarkers);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FIRRPingData> GetPingDataByInstigator(ACharacter* InInstigator);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<UIRRMarkerComponent*> GetMarkersByTag(FGameplayTag InTag);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UIRRMarkerComponent* GetClosestMarkerToLocation(const TArray<UIRRMarkerComponent*> InMarkers, FVector InLocation);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<UIRRMarkerComponent*> FilterMarkersByTag(const TArray<UIRRMarkerComponent*> InMarkers, FGameplayTag InTag);
    
};

