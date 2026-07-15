#pragma once

namespace option {
    
enum class OptionType {
    Call,
    Put
};

struct EuropeanOption {
    double S; // price of underlying asset
    double K; // strike price
    double T; // time to maturity
    double r; // risk-free interest rate
    double sigma; // volatility
    OptionType type; // Option type
};
}