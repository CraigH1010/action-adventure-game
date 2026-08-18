#include "CombatComponent.h"
#include "TimerManager.h"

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

    // TODO: Perform trace / apply damage to targets in range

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
