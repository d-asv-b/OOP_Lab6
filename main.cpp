#include "include/NPC.hpp"
#include "include/NPCFactory.hpp"
#include "include/AppLogic.hpp"

#define MIN_CHARACTER_COUNT 10
#define MAX_CHARACTERS_COUNT 100
#define MAX_MAP_SIZE 500
#define FIGHT_DISTANCE 100

int main() {
    std::vector<std::shared_ptr<NPC>> characters;

    int choice;
    while (true) {
        printGreeting();

        std::cin >> choice;
        std::cout << "\n";

        switch ((Action)choice) {
            case Action::Exit: {
                std::cout << "Завершаем работу...\n";
                return 0;
            };
            case Action::GenerateRandom: {
                characters = genRandomNPCs(MIN_CHARACTER_COUNT, MAX_CHARACTERS_COUNT, MAX_MAP_SIZE);
                break;
            };
            case Action::LoadFromFile: {
                characters = loadFromFileLogic(MAX_CHARACTERS_COUNT);
                break;
            };
            case Action::SaveToFile: {
                saveToFileLogic(characters, MAX_CHARACTERS_COUNT);
                break;
            };
            case Action::StartSimulation: {
                simulationLogic(characters, FIGHT_DISTANCE);
                break;
            };
            default: {
                std::cout << "\tТакой команды не существует! Пожалуйства, введите снова.\n\n";
                break;
            };
        }

        std::cout << "\n\tНажмите Enter для продолжения...";

        std::cin.ignore(1'000'000, '\n');
        std::cin.get();

        std::cout << "\e[1;1H\e[2J" << "\n";
    }

    return 0;
}
