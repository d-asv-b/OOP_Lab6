#pragma once

#include <cstddef>
#include <istream>
#include <ostream>

#include "NPC.hpp"

class Dragon : public NPC {
public:
    Dragon(size_t, size_t);
    Dragon(std::istream&);

    virtual void print() const override;
    virtual std::string info() const override;
    virtual void save(std::ostream) const override;

    friend std::ostream& operator<<(std::ostream, Dragon&);
};