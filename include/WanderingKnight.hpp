#pragma once

#include <cstddef>
#include <istream>

#include "NPC.hpp"

// Princess         - peace
// Dragon           - kill
// Wandering Knight - peace
class WanderingKnight : public NPC {
public:
    WanderingKnight(size_t, size_t);
    WanderingKnight(std::istream&);

    virtual void print() const override;
    virtual std::string info() const override;

    virtual FightOutcome accept(std::shared_ptr<NPC>) override;

    virtual FightOutcome fight(std::shared_ptr<WanderingKnight>) override;
    virtual FightOutcome fight(std::shared_ptr<Princess>) override;
    virtual FightOutcome fight(std::shared_ptr<Dragon>) override;
};