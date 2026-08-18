#include "CombatComponent.h"
#include "TimerManager.h"
#include "Engine/World.h"
#include "DrawDebugHelpers.h"
#include "HealthComponent.h"
#include "Kismet/GameplayStatics.h"

UCombatComponent::UCombatComponent()
{
    PrimaryComponentTick.bCanEverTick = false;
}

void UCombatComponent::BeginPlay()
{
    Super::BeginPlay();
}

void UCombatComponent::Attack()
{
    if (!bCanAttack) return;

    bCanAttack = false;

    AActor* Owner = GetOwner();
    if (!Owner) return;

    FVector Origin = Owner->GetActorLocation();
    float Radius = 150.f; // melee range; can be exposed to editor if desired

    // Draw debug sphere (for a few seconds)
#if WITH_EDITOR
    DrawDebugSphere(GetWorld(), Origin, Radius, 12, FColor::Red, false, 1.0f);
#endif

    // Perform an overlap to find pawns/actors in range
    TArray<FOverlapResult> Overlaps;
    FCollisionShape Sphere = FCollisionShape::MakeSphere(Radius);
    FCollisionQueryParams QueryParams;
    QueryParams.AddIgnoredActor(Owner);

    bool bHit = GetWorld()->OverlapMultiByChannel(Overlaps, Origin, FQuat::Identity, ECC_Pawn, Sphere, QueryParams);

    if (bHit)
    {
        for (const FOverlapResult& R : Overlaps)
        {
            AActor* HitActor = R.GetActor();
            if (!HitActor || HitActor == Owner) continue;

            UHealthComponent* Health = Cast<UHealthComponent>(HitActor->FindComponentByClass<UHealthComponent>());
            if (Health)
            {
                Health->TakeDamage(Damage);
            }
        }
    }

    // Reset attack after cooldown
    if (GetWorld())
    {
        FTimerHandle TimerHandle;
        GetWorld()->GetTimerManager().SetTimer(TimerHandle, this, &UCombatComponent::ResetAttack, AttackCooldown, false);
    }
}

void UCombatComponent::ResetAttack()
{
    bCanAttack = true;
}
