#pragma once

#include <cstddef>
#include <istream>

#include "NPC.hpp"

class Princess : public NPC {
public:
    Princess(size_t, size_t);
    Princess(std::istream);

    virtual void print() const override;
    virtual std::string info() const override;
    virtual void save(std::ostream) const override;

    friend std::ostream& operator<<(std::ostream, Princess&);
};