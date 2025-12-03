#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "Components/CapsuleComponent.h"
#include "Components/SkeletalMeshComponent.h"
#include "Animation/AnimSequence.h"
#include "Animation/AnimationAsset.h"
<<<<<<< Updated upstream
#include "COmponents/AudioComponent.h"

=======
>>>>>>> Stashed changes
#include "AnimeGirlClass.generated.h"

// Forward declarations instead of including headers
class Azek_stranding_2Character;
class Azek_stranding_2GameMode;

UCLASS()
class ZEK_STRANDING_2_API AAnimeGirlClass : public ACharacter
{
    GENERATED_BODY()

public:
    // Sets default values for this character's properties
    AAnimeGirlClass();

protected:
    // Called when the game starts or when spawned
    virtual void BeginPlay() override;
<<<<<<< Updated upstream

    UPROPERTY(VisibleAnywhere)
    TObjectPtr<UAudioComponent> audioComp;
=======
>>>>>>> Stashed changes

public:
    // Called every frame
    virtual void Tick(float DeltaTime) override;

    // Called to bind functionality to input
    virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

    // Main behavior: decide and execute run-away, handle lifetime
    void RunAwayTimerStart(float DeltaTime);

    /** called when something enters the sphere component */
    UFUNCTION()
    void OnOverlapBegin(class UPrimitiveComponent* OverlappedComp, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);

    /** called when something leaves the sphere component */
    UFUNCTION()
    void OnOverlapEnd(class UPrimitiveComponent* OverlappedComp, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);

    void PlayAnimDirect(UAnimSequence* animToPlay, bool loop);
<<<<<<< Updated upstream

    void PlayRandomIdleSound(float DeltaTime);
=======
>>>>>>> Stashed changes
public:
    // Tuning values
    UPROPERTY(EditAnywhere, Category = "Runaway Settings")
    float distanceDelta{ 200.0f };

    UPROPERTY(EditAnywhere, Category = "Runaway Settings")
    float runAwaySpeed{ 1.0f };

    UPROPERTY(EditAnywhere, Category = "Runaway Settings")
    float runAwayDistance{ 5.0f };

    UPROPERTY(EditAnywhere, Category = "Runaway Settings")
    float lifeTime{ 5.0f };

<<<<<<< Updated upstream
    UPROPERTY(EditAnywhere, Category = "Sound Playback cooldown")
    float cooldown = 5.0f;
    float cooldownBaseValue;

    UPROPERTY(EditAnywhere, Category = "Idle Voice Lines")
    TArray<USoundBase*> soundOptions;
    UPROPERTY(EditAnywhere, Category = "Running Sound Effect")
    USoundBase* runSoundEffect;

=======
>>>>>>> Stashed changes
    UPROPERTY(EditAnywhere, BluePrintReadWrite, Category = "Animations")
    UAnimSequence* IdleAnimation; 
    UPROPERTY(EditAnywhere,BlueprintReadWrite, Category = "Animations")
    UAnimSequence* RunAnimation;

public:
    bool shouldRotate;
    bool shouldRunAway;
    bool playAnimOnce;

public:
    // Runtime references
    FVector animeGirlLocation;
    Azek_stranding_2Character* player;
    Azek_stranding_2GameMode* gameMode;
    USkeletalMeshComponent* skeletalMesh;

    // Cached movement targets
    FVector startVector;
    FVector endVector;
    FRotator startRotation;
    FRotator endRotation;

public:
    float GetDistanceBetweenPlayer();
    FVector CalculateRunVector();
    FRotator CalculateRunRotation();
    
};
