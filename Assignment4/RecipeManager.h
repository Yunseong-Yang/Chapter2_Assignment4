#pragma once
#include <string>
#include <vector>
#include "PotionRecipe.h"

class RecipeManager
{
private:
    std::vector<PotionRecipe> recipes;

public:
    void AddRecipe(std::string name, std::vector<std::string> ingredients);
    PotionRecipe* FindRecipeByName(std::string name);
    std::vector<PotionRecipe> FindRecipesByIngredient(std::string ingredient);
    const std::vector<PotionRecipe>& GetAllRecipes() const;
};