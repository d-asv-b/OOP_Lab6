#pragma once

#include <cstddef>
#include <istream>
#include <memory>
#include <ostream>
#include <string>
#include <vector>

#include "Observer.hpp"

enum struct NPC_Type {
    Dragon,
    Princess,
    WanderingKnight
};

class Dragon;
class Princess;
class WanderingKnight;

class NPC : public std::enable_shared_from_this<NPC> {
private:
    size_t x_ = 0, y_ = 0;
    NPC_Type type_;
    std::vector<std::shared_ptr<IFightObserver>> observers_;

public:
    NPC(NPC_Type, size_t, size_t);
    NPC(NPC_Type, std::istream&);

    virtual void fight(Princess&) = 0;
    virtual void fight(WanderingKnight&) = 0;
    virtual void fight(Dragon&) = 0;

    virtual void accept(NPC&) = 0;

    void subscribe(const std::shared_ptr<IFightObserver>);
    void notify(const std::shared_ptr<NPC>, bool);

    virtual void save(std::ostream) const = 0;
    virtual std::string info() const = 0;
    virtual void print() const = 0;

    friend std::ostream& operator<<(std::ostream&, NPC&);
};