#include "EnemyBase.h"
#include "Kismet/GameplayStatics.h"
#include "AIController.h"
#include "TimerManager.h"

AEnemyBase::AEnemyBase()
{
    PrimaryActorTick.bCanEverTick = true;
    HealthComp = CreateDefaultSubobject<UHealthComponent>(TEXT("HealthComp"));

    bCanAttack = true;
}

void AEnemyBase::BeginPlay()
{
    Super::BeginPlay();
}

void AEnemyBase::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    APawn* PlayerPawn = UGameplayStatics::GetPlayerPawn(GetWorld(), 0);
    if (!PlayerPawn) return;

    float Dist = FVector::Dist(GetActorLocation(), PlayerPawn->GetActorLocation());

    if (Dist <= DetectionRadius)
    {
        // Move toward player
        AAIController* AICont = Cast<AAIController>(GetController());
        if (AICont)
        {
            AICont->MoveToActor(PlayerPawn, AttackRange - 10.f);
        }

        // If close enough, attack
        if (Dist <= AttackRange && bCanAttack)
        {
            // Apply damage to player
            UHealthComponent* PlayerHealth = Cast<UHealthComponent>(PlayerPawn->FindComponentByClass<UHealthComponent>());
            if (PlayerHealth)
            {
                PlayerHealth->TakeDamage(AttackDamage);
            }

            bCanAttack = false;
            if (GetWorld())
            {
                FTimerHandle TimerHandle;
                GetWorld()->GetTimerManager().SetTimer(TimerHandle, this, &AEnemyBase::ResetAttack, AttackCooldown, false);
            }
        }
    }
}

void AEnemyBase::ResetAttack()
{
    bCanAttack = true;
}
