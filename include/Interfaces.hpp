#pragma once

#include <memory>
#include <string>

class NPC;
enum struct FightOutcome;

class IPrintable {
    public:
        virtual ~IPrintable() = default;

        virtual void print() const = 0;
        virtual std::string info() const = 0;
};

class IFightable {
    public:
        virtual ~IFightable() = default;

        virtual FightOutcome fight(std::shared_ptr<class WanderingKnight>) = 0;
        virtual FightOutcome fight(std::shared_ptr<class Princess>) = 0;
        virtual FightOutcome fight(std::shared_ptr<class Dragon>) = 0;

        virtual FightOutcome accept(std::shared_ptr<NPC>) = 0;
};

class IMortal {
    public:
        virtual ~IMortal() = default;

        virtual void kill() = 0;
        virtual bool is_dead() const = 0;
};