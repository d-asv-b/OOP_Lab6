#pragma once

#include <fstream>
#include <memory>

class NPC;
enum struct FightOutcome : int;

class IFightObserver {
public:
    virtual void on_fight(const std::shared_ptr<NPC>, const std::shared_ptr<NPC>, FightOutcome) = 0;
};

class FightTextObserver : public IFightObserver {
public:
    FightTextObserver() = default;

    static std::shared_ptr<IFightObserver> get();

    virtual void on_fight(const std::shared_ptr<NPC>, const std::shared_ptr<NPC>, FightOutcome) override;
};

class FightFileObserver : public IFightObserver {
private:
    std::ofstream out;
public:
    FightFileObserver();
    ~FightFileObserver();

    static std::shared_ptr<IFightObserver> get();

    virtual void on_fight(const std::shared_ptr<NPC> npc_1, const std::shared_ptr<NPC> npc_2, FightOutcome outcome) override;
};
