#pragma once

#include <cstddef>
#include <istream>

#include "NPC.hpp"

class WanderingKnight : public NPC {
public:
    WanderingKnight(size_t, size_t);
    WanderingKnight(std::istream);

    virtual void print() const override;
    virtual std::string info() const override;
    virtual void save(std::ostream) const override;

    friend std::ostream& operator<<(std::ostream, WanderingKnight&);
};