#include "SampleGameMode.h"
#include "SampleCharacter.h"
#include "SamplePlayerController.h"
#include "SampleGameState.h"

ASampleGameMode::ASampleGameMode() 
{
    DefaultPawnClass = ASampleCharacter::StaticClass();
    PlayerControllerClass = ASamplePlayerController::StaticClass();
    GameStateClass = ASampleGameState::StaticClass();
}