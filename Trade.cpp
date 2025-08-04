#include "Trade.h"

Trade::Trade(std::string id, std::string product, double notional, double price, std::string book) {
    this->tradeId = id;
    this->product = product;
    this->notional = notional;
    this->price = price;
    this->book = book;
}
