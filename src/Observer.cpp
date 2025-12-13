#include "../include/NPC.hpp"
#include "../include/Observer.hpp"

#include <iostream>
#include <memory>

std::shared_ptr<IFightObserver> TextObserver::get() {
    static TextObserver instance;
    return std::shared_ptr<IFightObserver>(&instance, [](IFightObserver*) {});
}

void TextObserver::on_fight(const std::shared_ptr<NPC> attacker, const std::shared_ptr<NPC> defender, FightOutcome outcome) {
    std::cout << "\t\t" << attacker.get()->info() << " напал на " << defender.get()->info() << ". Результат: ";

    switch (outcome) {
        case FightOutcome::Draw: {
            std::cout << "ничья.";
            break;
        };
        case FightOutcome::Defeat: {
            std::cout << "поражение.";
            break;
        };
        case FightOutcome::Victory: {
            std::cout << "победа.";
            break;
        }

    }

    std::cout << std::endl;
}

FileObserver::FileObserver() {
    this->out.open("log.txt", std::ofstream::out | std::ofstream::trunc);

    if (!this->out.is_open()) {
        std::cerr << "Ошибка при открытии файла log.txt!";
        exit(1);
    }
}

FileObserver::~FileObserver() {
    if (this->out.is_open()) {
        this->out.close();
    }
}

std::shared_ptr<IFightObserver> FileObserver::get() {
    static FileObserver instance;
    return std::shared_ptr<IFightObserver>(&instance, [](IFightObserver*){});
}

void FileObserver::on_fight(const std::shared_ptr<NPC> attacker, const std::shared_ptr<NPC> defender, FightOutcome outcome) {
    if (this->out.is_open()) {
        this->out << attacker.get()->info() << " напал на " << defender.get()->info() << ". Результат: ";
        switch (outcome) {
            case FightOutcome::Draw: {
                this->out << "ничья.";
                break;
            };
            case FightOutcome::Defeat: {
                this->out << "поражение.";
                break;
            };
            case FightOutcome::Victory: {
                this->out << "победа.";
                break;
            }
        }

        this->out << std::endl;
    }
}