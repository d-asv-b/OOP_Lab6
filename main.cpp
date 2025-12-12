#include "include/App.hpp"

#include <memory>

// Минимальное и максимальное количество персонажей,
#define MIN_CHARACTER_COUNT 10
#define MAX_CHARACTERS_COUNT 100

// Размер карты
#define MAP_SIZE 500

// Расстояние, на котором происходит бой
#define FIGHT_DISTANCE 100

int main() {
    auto appInstance = std::make_unique<App>(
        MIN_CHARACTER_COUNT,
        MAX_CHARACTERS_COUNT,
        MAP_SIZE,
        FIGHT_DISTANCE
    );
    appInstance->run();

    return 0;
}
