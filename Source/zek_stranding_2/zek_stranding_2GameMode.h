#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "zek_stranding_2GameMode.generated.h"

class AAnimeGirlClass;

/**
 *  Simple GameMode for a first person game
 */
UCLASS(abstract)
class ZEK_STRANDING_2_API Azek_stranding_2GameMode : public AGameModeBase
{
    GENERATED_BODY()

public:
    Azek_stranding_2GameMode();

protected:
    // Called when the game starts or when spawned
    virtual void BeginPlay() override;

public:
    // Called every frame
    virtual void Tick(float DeltaTime) override;

    void SpawnAnimeGirl();

public:
    UPROPERTY(EditAnywhere)
    TSubclassOf<AAnimeGirlClass> animeGirl;
public:
    UPROPERTY(EditAnywhere)
    float xRange;
    UPROPERTY(EditAnywhere)
    float yRange;
    UPROPERTY(VisibleAnywhere)
    float staticZRange{ 108.0f };

public:
    bool canSpawn;
};
