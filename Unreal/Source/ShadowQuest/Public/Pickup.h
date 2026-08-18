#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Pickup.generated.h"

UENUM(BlueprintType)
enum class EPickupType : uint8
{
    Health,
    Coin,
    Powerup
};

UCLASS()
class SHADOWQUEST_API APickup : public AActor
{
    GENERATED_BODY()

public:    
    APickup();

protected:
    virtual void BeginPlay() override;

public:    
    virtual void Tick(float DeltaTime) override;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Pickup")
    EPickupType PickupType;

    UFUNCTION()
    void OnOverlap(AActor* OverlappedActor, AActor* OtherActor);
};
