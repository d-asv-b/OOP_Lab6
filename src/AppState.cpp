#include "../include/AppState.hpp"

std::vector<std::shared_ptr<NPC>>& AppState::getCharacters() {
    return characters_;
}

const std::vector<std::shared_ptr<NPC>>& AppState::getCharacters() const {
    return characters_;
}

void AppState::setCharacters(const std::vector<std::shared_ptr<NPC>>& chars) {
    characters_ = chars;
}

bool AppState::hasCharacters() const {
    return !characters_.empty();
}

void AppState::clear() {
    characters_.clear();
}
