#pragma once
#include <string>
#include <vector>
#include "RecipeManager.h"
#include "StockManager.h"

class AlchemyWorkshop
{
public:
	void AddRecipe(const std::string& name, const std::vector<std::string>& ingredients);
	void DisplayAllRecipes() const;
	int GetStockByName(const std::string& potionName) const;
	void DispensePotionByName(const std::string& potionName);
	std::vector<std::string> DispensePotionsByIngredient(const std::string& ingredient);
	void ReturnPotionByName(const std::string& potionName);
private:
	class RecipeManager recipeManager;
	class StockManager stockManager;
};