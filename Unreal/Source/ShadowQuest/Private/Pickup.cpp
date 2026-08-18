#include "Pickup.h"
#include "Components/SphereComponent.h"

APickup::APickup()
{
    PrimaryActorTick.bCanEverTick = true;

    USphereComponent* Sphere = CreateDefaultSubobject<USphereComponent>(TEXT("Sphere"));
    RootComponent = Sphere;
    Sphere->SetSphereRadius(50.f);
    Sphere->OnComponentBeginOverlap.AddDynamic(this, &APickup::OnOverlap);
}

void APickup::BeginPlay()
{
    Super::BeginPlay();
}

void APickup::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
}

void APickup::OnOverlap(AActor* OverlappedActor, AActor* OtherActor)
{
    // TODO: apply effect to OtherActor (player)
    Destroy();
}
