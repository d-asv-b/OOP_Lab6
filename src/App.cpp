#include "../include/App.hpp"

#include "../include/UserInteractionHandler.hpp"
#include "../include/CommandProcessor.hpp"
#include "../include/AppState.hpp"

App::App(size_t minChars, size_t maxChars, size_t mapSize, size_t fightDist)
    : minCharacters_(minChars),
      maxCharacters_(maxChars),
      mapSize_(mapSize),
      fightDistance_(fightDist) 
    {}

void App::run() const {
    AppState state;
    UserInteractionHandler interactionHandler;
    CommandProcessor processor(minCharacters_, maxCharacters_, mapSize_, fightDistance_);

    while (true) {
        interactionHandler.showGreeting();

        Action choice = interactionHandler.getUserChoice();
        bool shouldContinue = processor.executeCommand(choice, state);

        if (choice == Action::Exit) {
            interactionHandler.showExitMessage();
            break;
        } else if (choice < Action::GenerateRandom || choice > Action::StartSimulation) {
            interactionHandler.showInvalidChoice();
        }

        interactionHandler.showContinuePrompt();
    }
}