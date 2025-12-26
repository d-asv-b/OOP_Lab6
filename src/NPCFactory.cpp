#include "../include/NPCFactory.hpp"

#include "../include/Dragon.hpp"
#include "../include/Princess.hpp"
#include "../include/WanderingKnight.hpp"

#include <cstddef>
#include <cstdlib>
#include <iostream>
#include <istream>
#include <memory>

std::shared_ptr<NPC> NPCFactory::createNPC(std::istream& input) {
    int type;
    std::shared_ptr<NPC> result;

    if (input >> type) {
        switch ((NPC_Type)type) {
            case NPC_Type::Dragon: {
                result = std::make_shared<Dragon>(input);
                break;
            }
            case NPC_Type::Princess: {
                result = std::make_shared<Princess>(input);
                break;
            }
            case NPC_Type::WanderingKnight: {
                result = std::make_shared<WanderingKnight>(input);
                break;
            }
            default: {
                std::cerr << "Incorrect NPC type number: " << type << std::endl;
                exit(EXIT_FAILURE);
            }
        }   
    }
    else {
        std::cerr << "No input." << std::endl;
        exit(EXIT_FAILURE);
    }

    if (result) {
        result->subscribe(FightTextObserver::get());
        result->subscribe(FightFileObserver::get());
    }

    return result;
}

std::shared_ptr<NPC> NPCFactory::createNPC(NPC_Type type, size_t position_X, size_t position_Y) {
    std::shared_ptr<NPC> result;

    switch (type) {
        case NPC_Type::Dragon: {
            result = std::make_shared<Dragon>(position_X, position_Y);
            break;
        }
        case NPC_Type::Princess: {
            result = std::make_shared<Princess>(position_X, position_Y);
            break;
        }
        case NPC_Type::WanderingKnight: {
            result = std::make_shared<WanderingKnight>(position_X, position_Y);
            break;
        }
        default: {
            std::cerr << "Incorrect NPC type number: " << (int)type << std::endl;
            exit(EXIT_FAILURE);
        }
    }

    if (result) {
        result->subscribe(FightTextObserver::get());
        result->subscribe(FightFileObserver::get());
    }
    
    return result;
}