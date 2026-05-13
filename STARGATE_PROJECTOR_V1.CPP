#include <iostream>
#include <map>
#include <iomanip>
#include <string>

struct Forecast {
    double current;
    double target_18m;
    std::string catalyst;
};

int main() {
    std::map<std::string, Forecast> projection;
    projection["TSLA"] = {444.20, 630.00, "FSD_MONETIZATION"};
    projection["AMZN"] = {269.49, 378.00, "AWS_AI_MARGINS"};
    projection["NU"]   = {12.81,  22.00,  "LATAM_EXPANSION"}; 
    projection["ITUB"] = {38.50,  49.79,  "SELIC_CARRY_PLAY"};
    projection["ORCL"] = {188.15, 241.68, "OCI_CLOUD_ALPHA"};

    std::cout << "\n>>> 18-MONTH STARGATE PROJECTION: NOVEMBER 2027 <<<\n";
    std::cout << "--------------------------------------------------------\n";
    for (auto const& [ticker, data] : projection) {
        double upside = ((data.target_18m - data.current) / data.current) * 100;
        std::cout << std::left << std::setw(6) << ticker 
                  << " | Target: $" << std::setw(7) << data.target_18m 
                  << " | Upside: " << std::fixed << std::setprecision(1) << upside << "%"
                  << " | Catalyst: " << data.catalyst << "\n";
    }
    return 0;
}
