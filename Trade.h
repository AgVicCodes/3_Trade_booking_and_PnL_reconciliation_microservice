#ifndef TRADE_H
#define TRADE_H

#include <string>

class Trade {
public:
    std::string tradeId;
    std::string product;
    double notional;
    double price;
    std::string book;

    Trade(std::string id, std::string product, double notional, double price, std::string book);
};

#endif
