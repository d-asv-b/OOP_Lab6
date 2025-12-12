#pragma once

#include <cstddef>
#include <memory>

#include "NPC.hpp"

class NPCFactory {
public:
    std::shared_ptr<NPC> createNPC(std::istream&);

    std::shared_ptr<NPC> createNPC(NPC_Type, size_t, size_t);
};