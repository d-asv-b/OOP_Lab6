#pragma once

#include <cstddef>
#include <istream>
#include <memory>
#include <ostream>
#include <string>
#include <vector>

#include "Interfaces.hpp"
#include "Observer.hpp"

enum struct NPC_Type {
    Dragon,
    Princess,
    WanderingKnight,

    First=Dragon,
    Last=WanderingKnight
};

enum struct FightOutcome {
    Draw,
    Defeat,
    Victory
};

class Dragon;
class Princess;
class WanderingKnight;

class NPC : 
    public IMortal,
    public IFightable,
    public IPrintable,
    public std::enable_shared_from_this<NPC> {
protected:
    size_t x_ = 0, y_ = 0;
    NPC_Type type_;
    std::vector<std::shared_ptr<IFightObserver>> observers_;
    bool isDead_ = false;

public:
    NPC(NPC_Type, size_t, size_t);
    NPC(NPC_Type, std::istream&);

    virtual FightOutcome fight(std::shared_ptr<WanderingKnight>) = 0;
    virtual FightOutcome fight(std::shared_ptr<Princess>) = 0;
    virtual FightOutcome fight(std::shared_ptr<Dragon>) = 0;

    virtual FightOutcome accept(std::shared_ptr<NPC>) = 0;

    virtual void kill();
    virtual bool is_dead() const;

    virtual bool is_close(std::shared_ptr<NPC>, size_t);

    virtual void subscribe(const std::shared_ptr<IFightObserver>);
    virtual void notify(const std::shared_ptr<NPC>, FightOutcome);

    virtual void save(std::ostream&) const;
    virtual std::string info() const = 0;
    virtual void print() const = 0;

    friend std::ostream& operator<<(std::ostream&, NPC&);
};