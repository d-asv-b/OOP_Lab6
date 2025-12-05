#include "include/NPC.hpp"

#include <cstddef>
#include <cstdlib>
#include <fstream>
#include <iostream>
#include <memory>
#include <vector>
#include <random>
#include <filesystem>

#define MAX_CHARACTERS_COUNT 100
#define MAX_MAP_SIZE 500

enum class Action {
    Exit,
    GenerateRandom,
    LoadFromFile,
    SaveToFile,
    StartSimulation
};

void printGreetings() {
    std::cout << "-------------------------------------------------------------------------\n" <<
                 "|                                                                       |\n" <<
                 "|                                                                       |\n" <<
                 "|                                                                       |\n" <<
                 "-------------------------------------------------------------------------\n\n";
}

std::string validPathInputLogic() {
    std::string path;
                
    std::cout << "Пожалуйста, введите путь к файлу:\n\t";
    std::cin >> path;

    while (!std::filesystem::is_regular_file(path)) {
        std::cout << "Путь указывает не на файл!";
        std::cout << "Пожалуйста, введите путь к файлу:\n\t";
        std::cin >> path;
    }

    return path;
}

std::vector<std::shared_ptr<NPC[]>>& loadFromFileLogic() {
    std::string inputFilePath = validPathInputLogic();
    std::vector<std::shared_ptr<NPC[]>> loadedCharacters;

    std::ifstream is(inputFilePath);
    if (is.is_open() && is.good()) {
        size_t count;
        is >> count;

        for (size_t i = 0; i < count && i < MAX_CHARACTERS_COUNT; ++i) {

        }

        is.close();
    }

    return loadedCharacters;
}

void saveToFileLogic() {

}

int main() {
    std::vector<std::shared_ptr<NPC>> characters;

    int choice;
    while (true) {
        printGreetings();

        std::cout << "======= Пожалуйста, выберите действие из списка: ======\n" << \
                 "\t1) Сгенерировать случайных NPC;\n" <<
                 "\t2) Загрузить данные из файла;\n" <<
                 "\t3) Сохранить данные в файл;\n" <<
                 "\t4) Запустить симуляцию;\n" <<
                 "\t0) Выйти из симулятора.\n\n" <<
                 "\tВаш выбор: ";

        std::cin >> choice;

        std::cout << "\n";

        switch ((Action)choice) {
            case Action::Exit: {
                std::cout << "Завершаем работу...\n";
                return 0;
            };
            case Action::GenerateRandom: {
                for (size_t i = 0; i < MAX_CHARACTERS_COUNT; ++i) {

                }
            };
            case Action::LoadFromFile: {
                
            };
            case Action::SaveToFile: {
                std::string outputFilePath = validPathInputLogic();
            };
            case Action::StartSimulation: {

            };
            default: {
                std::cout << "Такой команды не существует! Пожалуйства, введите снова.\n\n";
            };
        }

        std::cin.seekg(0);
        std::cin.clear();
    }

    return 0;
}
