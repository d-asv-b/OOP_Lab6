#include "../include/NPC.hpp"
#include <cmath>
#include <iostream>

NPC::NPC(NPC_Type type, size_t pos_X, size_t pos_Y) : type_(type), x_(pos_X), y_(pos_Y) {}

NPC::NPC(NPC_Type type, std::istream& input) : type_(type) {
    input >> this->x_ >> this->y_;
}

bool NPC::is_close(std::shared_ptr<NPC> other, size_t max_distance) {
    return std::pow((double)this->x_ - (double)other->x_, 2)
           +
           std::pow((double)this->y_ - (double)other->y_, 2)
           <=
           std::pow(max_distance, 2);
}

void NPC::kill() { this->isDead_ = true; }

bool NPC::is_dead() const { return this->isDead_; }

void NPC::notify(const std::shared_ptr<NPC> defender, FightOutcome outcome) {
    for (auto obs : this->observers_) {
        obs->on_fight(shared_from_this(), defender, outcome);
    }
}

void NPC::subscribe(const std::shared_ptr<IFightObserver> observer) {
    this->observers_.push_back(observer);
}

void NPC::save(std::ostream& output) const {
    output << (int)type_ << ' ' << x_ << ' ' << y_;
}

std::ostream& operator<<(std::ostream& output, NPC& npc) {
    output << npc.info();

    return output;
}