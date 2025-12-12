#include "../include/Dragon.hpp"
#include "../include/Princess.hpp"

#include <iostream>
#include <memory>
#include <sstream>

Dragon::Dragon(size_t pos_X, size_t pos_Y) : NPC(NPC_Type::Dragon, pos_X, pos_Y) {}
Dragon::Dragon(std::istream& input) : NPC(NPC_Type::Dragon, input) {}

std::string Dragon::info() const {
    std::stringstream info_stream;
    info_stream << "[NPC { type: Dragon, X: " << this->x_ << ", Y: " << this->y_ << " }]";

    return info_stream.str();
}

void Dragon::print() const {
    std::cout << this->info() << std::endl;
}

FightOutcome Dragon::accept(std::shared_ptr<NPC> attacker) {
    return attacker->fight(std::dynamic_pointer_cast<Dragon>(shared_from_this()));
} 

FightOutcome Dragon::fight(std::shared_ptr<WanderingKnight> other) {
    this->kill();

    return FightOutcome::Defeat;
}

FightOutcome Dragon::fight(std::shared_ptr<Princess> other) {
    other->kill();

    return FightOutcome::Victory;
}

FightOutcome Dragon::fight(std::shared_ptr<Dragon> other) {
    return FightOutcome::Draw;
}