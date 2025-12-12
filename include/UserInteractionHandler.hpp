#pragma once

#include <iostream>
#include "AppLogic.hpp"

class UserInteractionHandler {
public:
    UserInteractionHandler() = default;

    void showGreeting() const;
    Action getUserChoice();
    void showInvalidChoice() const;
    void showContinuePrompt();
    void showExitMessage() const;
    
private:
    void clearScreen() const;
};
