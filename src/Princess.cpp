#include "../include/Princess.hpp"

#include <iostream>
#include <memory>
#include <sstream>

Princess::Princess(size_t pos_X, size_t pos_Y) : NPC(NPC_Type::Princess, pos_X, pos_Y) {}
Princess::Princess(std::istream& input) : NPC(NPC_Type::Princess, input) {}

std::string Princess::info() const {
    std::stringstream info_stream;
    info_stream << "[NPC { type: Princess, X: " << this->x_ << ", Y: " << this->y_ << " }]";

    return info_stream.str();
}

void Princess::print() const {
    std::cout << this->info() << std::endl;
}

FightOutcome Princess::accept(std::shared_ptr<NPC> attacker) {
    return attacker->fight(std::dynamic_pointer_cast<Princess>(shared_from_this()));
} 

FightOutcome Princess::fight(std::shared_ptr<WanderingKnight> other) {
    return FightOutcome::Draw;
}

FightOutcome Princess::fight(std::shared_ptr<Princess> other) {
    return FightOutcome::Draw;
}

FightOutcome Princess::fight(std::shared_ptr<Dragon> other) {
    this->kill();

    return FightOutcome::Defeat;
}