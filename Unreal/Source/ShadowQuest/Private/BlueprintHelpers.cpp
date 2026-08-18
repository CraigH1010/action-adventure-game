#include "BlueprintHelpers.h"
#include "Kismet/GameplayStatics.h"
#include "Engine/World.h"
#include "PlayerCharacter.h"
#include "EnemyBase.h"

UBlueprintHelpers::UBlueprintHelpers(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer)
{
}

APlayerCharacter* UBlueprintHelpers::SpawnPlayerAtLocation(UObject* WorldContextObject, FVector Location, FRotator Rotation)
{
    UWorld* World = GEngine->GetWorldFromContextObjectChecked(WorldContextObject);
    if (!World) return nullptr;

    FActorSpawnParameters Params;
    Params.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AdjustIfPossibleButAlwaysSpawn;

    APlayerCharacter* Player = World->SpawnActor<APlayerCharacter>(APlayerCharacter::StaticClass(), Location, Rotation, Params);
    if (Player)
    {
        // Possess the player if there is a player controller
        APlayerController* PC = World->GetFirstPlayerController();
        if (PC)
        {
            PC->Possess(Player);
        }
    }
    return Player;
}

AEnemyBase* UBlueprintHelpers::SpawnEnemyAtLocation(UObject* WorldContextObject, FVector Location, FRotator Rotation)
{
    UWorld* World = GEngine->GetWorldFromContextObjectChecked(WorldContextObject);
    if (!World) return nullptr;

    FActorSpawnParameters Params;
    Params.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AdjustIfPossibleButAlwaysSpawn;

    AEnemyBase* Enemy = World->SpawnActor<AEnemyBase>(AEnemyBase::StaticClass(), Location, Rotation, Params);
    return Enemy;
}
