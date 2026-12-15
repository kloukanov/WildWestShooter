
#include "WWSGameInstance.h"

void UWWSGameInstance::Init() {
    Super::Init();
    UE_LOG(LogTemp, Warning, TEXT("GAME INSTANCE INIT"));
}

void UWWSGameInstance::Shutdown() {
    Super::Shutdown();
    UE_LOG(LogTemp, Warning, TEXT("GAME INSTANCE SHUTDOWN"));
}