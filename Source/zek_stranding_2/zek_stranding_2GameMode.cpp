#include "zek_stranding_2GameMode.h"
#include "AnimeGirlClass.h"
#include "Engine/World.h"

Azek_stranding_2GameMode::Azek_stranding_2GameMode()
{
    canSpawn = false;
    PrimaryActorTick.bCanEverTick = true;
}

void Azek_stranding_2GameMode::BeginPlay()
{
    Super::BeginPlay();
    GetWorld()->SpawnActor<AAnimeGirlClass>(animeGirl, FVector(0, 0, 108.0), FRotator(0,0,0));
}

void Azek_stranding_2GameMode::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    if (canSpawn)
    {
        SpawnAnimeGirl();
    }
}

void Azek_stranding_2GameMode::SpawnAnimeGirl()
{
    if (!animeGirl) return;

    GetWorld()->SpawnActor<AAnimeGirlClass>(
        animeGirl,
        FVector(FMath::RandRange(-xRange,xRange), FMath::RandRange(-yRange,yRange), 108.0f),
        FRotator::ZeroRotator
<<<<<<< Updated upstream
        
=======
>>>>>>> Stashed changes
    );

    canSpawn = false;
}
