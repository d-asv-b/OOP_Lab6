#include "../include/Observer.hpp"
#include "../include/NPC.hpp"
#include <iostream>

void TextObserver::on_fight(const std::shared_ptr<NPC> attacker, const std::shared_ptr<NPC> defender, bool win) {
    std::cout << attacker.get()->info() << " напал на " << defender.get()->info() << " и победил.";
}