#include "CombatSubsystem.h"

void UCombatSubsystem::Initialize(FSubsystemCollectionBase& Collection) {
    Super::Initialize(Collection);
    UE_LOG(LogTemp, Warning, TEXT("COMBAT WORLD SUBSYSTEM INIT"));
}


void UCombatSubsystem::Deinitialize() {
    Super::Deinitialize();
    UE_LOG(LogTemp, Warning, TEXT("COMBAT WORLD SUBSYSTEM DEINIT"));
}

void UCombatSubsystem::StartCombat() {
    UE_LOG(LogTemp, Warning, TEXT("Start combat"));
}