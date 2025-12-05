#pragma once

#include <memory>

class NPC;

class IFightObserver {
public:
    virtual void on_fight(const std::shared_ptr<NPC>, const std::shared_ptr<NPC>, bool) = 0;
};

class TextObserver : public IFightObserver {
public:
    TextObserver() = default;

    virtual void on_fight(const std::shared_ptr<NPC>, const std::shared_ptr<NPC>, bool) override;
};
