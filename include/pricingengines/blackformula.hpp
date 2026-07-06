#pragma once
#include "instruments/europeanoption.hpp"

namespace option {

class BlackFormula {
public:
    double price(const EuropeanOption& opt) const;
};

}