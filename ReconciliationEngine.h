#ifndef RECON_ENGINE_H
#define RECON_ENGINE_H

#include "Trade.h"
#include <vector>
#include <map>

class ReconciliationEngine {
private:
    std::map<std::string, double> actualSettlements;

public:
    ReconciliationEngine();
    void loadActuals(); // mock method
    void reconcileTrades(const std::vector<Trade>& trades);
};

#endif
