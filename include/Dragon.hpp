#pragma once

#include <cstddef>
#include <istream>
#include <memory>

#include "NPC.hpp"

// Princess         - kill
// Dragon           - peace
// Wandering Knight - death
class Dragon : public NPC {
public:
    Dragon(size_t, size_t);
    Dragon(std::istream&);

    virtual void print() const override;
    virtual std::string info() const override;

    virtual FightOutcome accept(std::shared_ptr<NPC>) override;

    virtual FightOutcome fight(std::shared_ptr<WanderingKnight>) override;
    virtual FightOutcome fight(std::shared_ptr<Princess>) override;
    virtual FightOutcome fight(std::shared_ptr<Dragon>) override;
};