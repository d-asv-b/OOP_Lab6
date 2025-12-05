#pragma once

#include <cstddef>
#include <memory>

#include "NPC.hpp"

class NPCFactory {
    std::shared_ptr<NPC> createNPC() {

    }

    std::shared_ptr<NPC> createNPC(NPC_Type type, size_t positionX, size_t positionY) {
        std::shared_ptr<NPC> NPC_obj;
    }
};