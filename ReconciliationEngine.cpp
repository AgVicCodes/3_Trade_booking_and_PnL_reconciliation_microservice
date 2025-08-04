#include "ReconciliationEngine.h"
#include <iostream>

ReconciliationEngine::ReconciliationEngine() {
    loadActuals();
}

void ReconciliationEngine::loadActuals() {
    // Mocked actual settlements
    actualSettlements["T1"] = 980000.0;
    actualSettlements["T2"] = 1500000.0;
}

void ReconciliationEngine::reconcileTrades(const std::vector<Trade>& trades) {
    for (const auto& trade : trades) {
        double expected = trade.notional * trade.price;
        double actual = actualSettlements[trade.tradeId];

        double diff = expected - actual;

        std::cout << "Trade ID: " << trade.tradeId
                  << " | Expected: " << expected
                  << " | Actual: " << actual
                  << " | Diff: " << diff << std::endl;
    }
}
