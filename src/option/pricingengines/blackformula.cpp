#include "instruments/europeanoption.hpp"
#include "pricingengines/blackformula.hpp"
#include "statistics/normal.hpp"
#include <cmath>

namespace option {

static double d1(const EuropeanOption& o) {
    return (std::log(o.S / o.K) +
            (o.r + 0.5 * o.sigma * o.sigma) * o.T) /
           (o.sigma * std::sqrt(o.T));
}

static double d2(const EuropeanOption& o) {
    return d1(o) - o.sigma * std::sqrt(o.T);
}

double BlackFormula::price(const EuropeanOption& o) const {
    double D1 = d1(o);
    double D2 = d2(o);

    using statistics::normal_cdf;

    if (o.type == OptionType::Call) {
        return o.S * normal_cdf(D1)
             - o.K * std::exp(-o.r * o.T) * normal_cdf(D2);
    } else {
        return o.K * std::exp(-o.r * o.T) * normal_cdf(-D2)
             - o.S * normal_cdf(-D1);
    }
}
}