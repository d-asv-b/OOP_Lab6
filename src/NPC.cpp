#include "../include/NPC.hpp"
#include <istream>
#include <memory>
#include <ostream>

NPC::NPC(NPC_Type type, size_t pos_X, size_t pos_Y) : type_(type), x_(pos_X), y_(pos_Y) {}

NPC::NPC(NPC_Type type, std::istream& input) : type_(type) {
    input >> this->x_ >> this->y_;
}

void NPC::notify(const std::shared_ptr<NPC> defender, bool is_win) {
    for (auto obs : this->observers_) {
        obs->on_fight(shared_from_this(), defender, is_win);
    }
}

void NPC::subscribe(const std::shared_ptr<IFightObserver> observer) {
    this->observers_.push_back(observer);
}

void NPC::save(std::ostream output) const {
    output << (int)type_ << ' ' << x_ << ' ' << y_;
}

std::ostream& operator<<(std::ostream& output, NPC& npc) {
    output << "{ x: " << npc.x_ << "; y: " << npc.y_ << " };";

    return output;
}