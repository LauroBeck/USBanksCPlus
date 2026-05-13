#include <iostream>
#include <string>
#include <map>

struct MarketNode {
    double delta;
    std::string status;
    std::string sector;
};

int main() {
    std::map<std::string, MarketNode> b_pipe_sync;
    
    // Tech Sector Ingestion (B-Pipe Live)
    b_pipe_sync["TSLA"] = {3.41, "MOMENTUM_BREAKOUT", "TECH"};
    b_pipe_sync["ORCL"] = {2.06, "OCI_ALPHA_ACCEL", "TECH"};
    b_pipe_sync["AMZN"] = {1.47, "AWS_DOMINANCE", "TECH"};
    b_pipe_sync["NDX"]  = {1.25, "BULL_TRAJECTORY", "INDEX"};
    
    // Banking Sector Ingestion (B-Pipe Live)
    b_pipe_sync["BK"]   = {1.51, "STABLE_YIELD", "BANK"};
    b_pipe_sync["MS"]   = {1.30, "ALPHA_RECOVERY", "BANK"};
    b_pipe_sync["NU"]   = {-3.35, "BRL_CURRENCY_DIP", "BANK"};
    b_pipe_sync["ITUB"] = {-2.90, "SELIC_FLOOR_TEST", "BANK"};

    std::cout << "\n>>> STARGATE DIVERGENCE AUDIT: 16:30 BRT <<<\n";
    std::cout << "-----------------------------------------------\n";
    for (auto const& [ticker, data] : b_pipe_sync) {
        std::cout << "[" << ticker << "] (" << data.sector << ") Delta: " 
                  << (data.delta > 0 ? "+" : "") << data.delta 
                  << "% | Status: " << data.status << "\n";
    }
    return 0;
}
