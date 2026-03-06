#pragma once
#include <string>
#include <map>

class StockManager
{
public:
    void InitializeStock(std::string potionName);
    bool DispensePotion(std::string potionName);
    bool ReturnPotion(std::string potionName);
    int GetStock(std::string potionName) const;

private:
    std::map<std::string, int> potionStock;
    const int MAX_STOCK = 3;
};