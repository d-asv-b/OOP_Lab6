#include "../include/WanderingKnight.hpp"
#include "../include/Dragon.hpp"

#include <iostream>
#include <sstream>

WanderingKnight::WanderingKnight(size_t pos_X, size_t pos_Y) : NPC(NPC_Type::WanderingKnight, pos_X, pos_Y) {}
WanderingKnight::WanderingKnight(std::istream& input) : NPC(NPC_Type::WanderingKnight, input) {}

std::string WanderingKnight::info() const {
    std::stringstream info_stream;
    info_stream << "[NPC { type: WanderingKnight, X: " << this->x_ << ", Y: " << this->y_ << " }]";

    return info_stream.str();
}

void WanderingKnight::print() const {
    std::cout << this->info() << std::endl;
}

FightOutcome WanderingKnight::accept(std::shared_ptr<NPC> attacker) {
    return attacker->fight(std::dynamic_pointer_cast<WanderingKnight>(shared_from_this()));
} 

FightOutcome WanderingKnight::fight(std::shared_ptr<WanderingKnight> other) {
    return FightOutcome::Draw;
}

FightOutcome WanderingKnight::fight(std::shared_ptr<Princess> other) {
    return FightOutcome::Draw;
}

FightOutcome WanderingKnight::fight(std::shared_ptr<Dragon> other) {
    other->kill();

    return FightOutcome::Victory;
}