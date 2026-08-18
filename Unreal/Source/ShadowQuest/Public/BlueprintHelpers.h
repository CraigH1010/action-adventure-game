#pragma once

#include "Kismet/BlueprintFunctionLibrary.h"
#include "BlueprintHelpers.generated.h"

class APlayerCharacter;
class AEnemyBase;

UCLASS()
class SHADOWQUEST_API UBlueprintHelpers : public UBlueprintFunctionLibrary
{
    GENERATED_BODY()

public:
    UBlueprintHelpers(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, Category = "ShadowQuest|Spawn")
    static APlayerCharacter* SpawnPlayerAtLocation(UObject* WorldContextObject, FVector Location, FRotator Rotation);

    UFUNCTION(BlueprintCallable, Category = "ShadowQuest|Spawn")
    static AEnemyBase* SpawnEnemyAtLocation(UObject* WorldContextObject, FVector Location, FRotator Rotation);
};
