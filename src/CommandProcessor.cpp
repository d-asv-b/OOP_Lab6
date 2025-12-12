#include "../include/CommandProcessor.hpp"

CommandProcessor::CommandProcessor(size_t minChars, size_t maxChars, size_t mapSize, size_t fightDist)
    : minCharacters_(minChars),
      maxCharacters_(maxChars),
      mapSize_(mapSize),
      fightDistance_(fightDist)
    {}

bool CommandProcessor::executeCommand(const Action action, AppState& state) {
    switch (action) {
        case Action::Exit:
            return false;

        case Action::GenerateRandom:
            executeGenerate(state);
            break;

        case Action::LoadFromFile:
            executeLoad(state);
            break;

        case Action::SaveToFile:
            executeSave(state);
            break;

        case Action::StartSimulation:
            executeSimulation(state);
            break;

        default:
            return true;
    }
    return true;
}

void CommandProcessor::executeGenerate(AppState& state) {
    auto characters = genRandomNPCs(minCharacters_, maxCharacters_, mapSize_);
    state.setCharacters(characters);
}

void CommandProcessor::executeLoad(AppState& state) {
    auto characters = loadFromFileLogic(maxCharacters_);
    state.setCharacters(characters);
}

void CommandProcessor::executeSave(const AppState& state) {
    saveToFileLogic(state.getCharacters(), maxCharacters_);
}

void CommandProcessor::executeSimulation(AppState& state) {
    if (state.hasCharacters()) {
        simulationLogic(state.getCharacters(), fightDistance_);
    } else {
        std::cout << "\tОшибка: нет загруженных персонажей для симуляции!\n";
    }
}
