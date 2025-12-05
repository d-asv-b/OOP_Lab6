#include "../include/Dragon.hpp"

#include <cstddef>
#include <istream>
#include <string>

Dragon::Dragon(size_t pos_X, size_t pos_Y) : NPC(NPC_Type::Dragon, pos_X, pos_Y) {}
Dragon::Dragon(std::istream& input) : NPC(NPC_Type::Dragon, input) {}

std::string Dragon::info() {

}