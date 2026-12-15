#include "GameManagerGameInstanceSubsystem.h"
#include "CombatSubsystem.h"

void UGameManagerGameInstanceSubsystem::Initialize(FSubsystemCollectionBase& Collection) {
    Super::Initialize(Collection);
    UE_LOG(LogTemp, Warning, TEXT("GAME MANAGER GAME INSTANCE SUBSYSTEM INIT"));
}

void UGameManagerGameInstanceSubsystem::Deinitialize() {
    Super::Deinitialize();
    UE_LOG(LogTemp, Warning, TEXT("GAME MANAGER GAME INSTANCE SUBSYSTEM DEINIT"));
}

void UGameManagerGameInstanceSubsystem::SelectNextEvent() {

    // for now just call combat system

    UWorld* World = GetWorld();

    if(!World) return;

    UCombatSubsystem* CombatSubsystem = World->GetSubsystem<UCombatSubsystem>();

    if(!CombatSubsystem) return;

    CombatSubsystem->StartCombat();

}