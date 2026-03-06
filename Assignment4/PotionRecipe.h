#pragma once

#include <string>
#include <vector>

class PotionRecipe
{
public:
    PotionRecipe(const std::string& name, const std::vector<std::string>& ingredients);

    const std::string& GetPotionName() const;
    const std::vector<std::string>& GetIngredients() const;

private:
    std::string potionName;
    std::vector<std::string> ingredients;
};