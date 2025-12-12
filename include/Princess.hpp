#pragma once

#include <cstddef>
#include <istream>
#include <memory>

#include "NPC.hpp"

// Princess         - peace
// Dragon           - death
// Wandering Knight - peace
class Princess : public NPC {
public:
    Princess(size_t, size_t);
    Princess(std::istream&);

    virtual void print() const override;
    virtual std::string info() const override;

    virtual FightOutcome accept(std::shared_ptr<NPC>) override;

    virtual FightOutcome fight(std::shared_ptr<WanderingKnight>) override;
    virtual FightOutcome fight(std::shared_ptr<Princess>) override;
    virtual FightOutcome fight(std::shared_ptr<Dragon>) override;
};