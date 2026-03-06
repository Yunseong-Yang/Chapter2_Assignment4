#include "PotionRecipe.h"

PotionRecipe::PotionRecipe(const std::string& name, const std::vector<std::string>& ingredients)
	: potionName (name), ingredients (ingredients) {}

const std::string& PotionRecipe::GetPotionName() const
{
	return potionName;
}

const std::vector<std::string>& PotionRecipe::GetIngredients() const
{
	return ingredients;
}


