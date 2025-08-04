#include <iostream>
#include <vector>
#include "Trade.h"
#include "ReconciliationEngine.h"

int main() {
    std::vector<Trade> trades = {
        Trade("T1", "Gas", 1000000, 0.98, "CommoditiesBook1"),
        Trade("T2", "Crude", 1500000, 1.0, "CommoditiesBook2")
    };

    ReconciliationEngine engine;
    engine.reconcileTrades(trades);

    return 0;
}
