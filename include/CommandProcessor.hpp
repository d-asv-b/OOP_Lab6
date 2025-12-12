#pragma once

#include <cstddef>
#include "AppLogic.hpp"
#include "AppState.hpp"

enum struct Action;

class CommandProcessor {
private:
    size_t minCharacters_;
    size_t maxCharacters_;
    size_t mapSize_;
    size_t fightDistance_;

public:
    CommandProcessor(size_t minChars, size_t maxChars, size_t mapSize, size_t fightDist);

    bool executeCommand(const Action action, AppState& state);

private:
    void executeGenerate(AppState& state);
    void executeLoad(AppState& state);
    void executeSave(const AppState& state);
    void executeSimulation(AppState& state);
};
