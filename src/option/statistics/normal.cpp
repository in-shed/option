#include "statistics/normal.hpp"
#include <cmath>

namespace option::statistics {

double normal_cdf(double x)
{
    return 0.5 * (1.0 + std::erf(x / std::sqrt(2.0)));
}

}