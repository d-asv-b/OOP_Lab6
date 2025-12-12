#pragma once

#include "../include/NPCFactory.hpp"

#include <cstddef>
#include <cstdio>
#include <fstream>
#include <iostream>
#include <memory>
#include <ostream>
#include <vector>
#include <random>
#include <filesystem>
#include <algorithm>

enum struct Action {
    Exit,
    GenerateRandom,
    LoadFromFile,
    SaveToFile,
    StartSimulation
};

void printGreeting();

std::string validPathInputLogic(Action);

std::vector<std::shared_ptr<NPC>> genRandomNPCs(const size_t, const size_t, const size_t);

std::vector<std::shared_ptr<NPC>> loadFromFileLogic(const size_t);

void saveToFileLogic(const std::vector<std::shared_ptr<NPC>>, const size_t);

void simulationLogic(const std::vector<std::shared_ptr<NPC>>, const size_t);