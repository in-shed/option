#include <iostream>
#include "pricingengines/blackformula.hpp"

int main() {
    option::EuropeanOption opt{
        .S = 100,
        .K = 100,
        .T = 1,
        .r = 0.05,
        .sigma = 0.2,
        .type = option::OptionType::Call
    };

    option::BlackScholesPricer model;

    std::cout << model.price(opt) << "\n";
}