
#include "AnimeGirlClass.h"
#include "Kismet/GameplayStatics.h"
#include "zek_stranding_2Character.h"
#include "zek_stranding_2GameMode.h"
#include "Engine/World.h"

AAnimeGirlClass::AAnimeGirlClass()
{
    // Tick every frame
    PrimaryActorTick.bCanEverTick = true;
<<<<<<< Updated upstream
    //=====
    audioComp = CreateDefaultSubobject<UAudioComponent>("Idle Audio Component");
    audioComp->SetupAttachment(RootComponent);
    //=====
    shouldRunAway = false;
    shouldRotate = true;
    playAnimOnce = true;
    //=====
    GetCapsuleComponent()->OnComponentBeginOverlap.AddDynamic(this, &AAnimeGirlClass::OnOverlapBegin);
    GetCapsuleComponent()->OnComponentEndOverlap.AddDynamic(this, &AAnimeGirlClass::OnOverlapEnd);
    //=====
    cooldownBaseValue = cooldown;
=======

    shouldRunAway = false;
    shouldRotate = true;
    playAnimOnce = true;

    GetCapsuleComponent()->OnComponentBeginOverlap.AddDynamic(this, &AAnimeGirlClass::OnOverlapBegin);
    GetCapsuleComponent()->OnComponentEndOverlap.AddDynamic(this, &AAnimeGirlClass::OnOverlapEnd);
>>>>>>> Stashed changes
}

void AAnimeGirlClass::BeginPlay()
{
    Super::BeginPlay();
    
    // Find player and gamemode once
    AActor* tempActor = UGameplayStatics::GetActorOfClass(GetWorld(), Azek_stranding_2Character::StaticClass());
    AActor* tempGameMode = UGameplayStatics::GetActorOfClass(GetWorld(), Azek_stranding_2GameMode::StaticClass());

<<<<<<< Updated upstream

    player = Cast<Azek_stranding_2Character>(tempActor);
    gameMode = Cast<Azek_stranding_2GameMode>(tempGameMode);
    
=======
    player = Cast<Azek_stranding_2Character>(tempActor);
    gameMode = Cast<Azek_stranding_2GameMode>(tempGameMode);
        
>>>>>>> Stashed changes
}

void AAnimeGirlClass::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    RunAwayTimerStart(DeltaTime);
<<<<<<< Updated upstream
    ///
    if (!shouldRunAway) {
        PlayRandomIdleSound(DeltaTime);
    }
=======
>>>>>>> Stashed changes
}

void AAnimeGirlClass::RunAwayTimerStart(float DeltaTime)
{
    // Check if player is close enough to trigger run
    if (GetDistanceBetweenPlayer() <= distanceDelta)
    {
        if (!shouldRunAway)
        {
            startVector = GetActorLocation();
            startRotation = GetActorRotation();

            endVector = CalculateRunVector();
            endRotation = CalculateRunRotation();

<<<<<<< Updated upstream
            audioComp->SetSound(runSoundEffect);
            audioComp->Play();

=======
>>>>>>> Stashed changes
            shouldRunAway = true;
        }
    }

    if (shouldRunAway)
    {
        // Move toward endVector at constant speed
        SetActorLocation(
            FMath::VInterpConstantTo(
                GetActorLocation(),
                endVector,
                GetWorld()->GetDeltaSeconds(),
                runAwaySpeed
            )
        );
        PlayAnimDirect(RunAnimation, true);

        // Rotate once toward where we're escaping
        SetActorRotation(endRotation);
<<<<<<< Updated upstream
        
=======

>>>>>>> Stashed changes

        // Lifetime countdown
        lifeTime -= DeltaTime;
        if (lifeTime <= 0.0f)
        {
            if (gameMode)
            {
                gameMode->canSpawn = true;
            }

            Destroy();
        }
    }
}

void AAnimeGirlClass::OnOverlapBegin(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
    UE_LOG(LogTemp, Display, TEXT("OnOverlapBegin is FUCKING WORKGNG!!!!"));
}

void AAnimeGirlClass::OnOverlapEnd(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
{
    UE_LOG(LogTemp, Display, TEXT("OnOverlapEnd is FUCKING WORKING!!!!"));
}

void AAnimeGirlClass::PlayAnimDirect(UAnimSequence* animToPlay, bool loop)
{
    if (playAnimOnce)
    {
        skeletalMesh = GetMesh();
        if (!skeletalMesh || !animToPlay) { return; }

        skeletalMesh->SetAnimationMode(EAnimationMode::AnimationSingleNode);
        skeletalMesh->PlayAnimation(animToPlay, loop);
<<<<<<< Updated upstream
        
        playAnimOnce = false;
    }

}

void AAnimeGirlClass::PlayRandomIdleSound(float DeltaTime)
{
    if (cooldown <= 0) {
        int32 randomNumber = FMath::RandRange(0, soundOptions.Num() - 1);
        audioComp->SetSound(soundOptions[randomNumber]);
        audioComp->Play();
        cooldown = cooldownBaseValue;
        UE_LOG(LogTemp, Display, TEXT("%d"),randomNumber);
        
    }
    cooldown -= DeltaTime;
=======
        UE_LOG(LogTemp, Display, TEXT("AAAAAAAAAAAAAAA"));
        playAnimOnce = false;
    }

>>>>>>> Stashed changes
}

void AAnimeGirlClass::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
    Super::SetupPlayerInputComponent(PlayerInputComponent);
}

float AAnimeGirlClass::GetDistanceBetweenPlayer()
{
    if (!player)
    {
        // if no player, return a huge number to not trigger run
        return TNumericLimits<float>::Max();
    }

    return FVector::Dist(GetActorLocation(), player->GetActorLocation());
}

FVector AAnimeGirlClass::CalculateRunVector()
{
    if (!player)
    {
        return GetActorLocation();
    }

    // Direction away from the player, flattened to XY
    FVector deltaVector = GetActorLocation() - player->GetActorLocation();

    FVector tempVec = FVector::ZeroVector;
    tempVec.X = deltaVector.X;
    tempVec.Y = deltaVector.Y;

    return GetActorLocation() + tempVec * runAwayDistance;
}

FRotator AAnimeGirlClass::CalculateRunRotation()
{
    if (!player)
    {
        return GetActorRotation();
    }

    FVector deltaVector = GetActorLocation() - player->GetActorLocation();

    FVector tempVec = FVector::ZeroVector;
    tempVec.X = deltaVector.X;
    tempVec.Y = deltaVector.Y;

    FRotator rotation = tempVec.Rotation();
    shouldRotate = false;
    return rotation;
}
