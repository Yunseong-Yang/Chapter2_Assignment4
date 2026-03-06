#include "RecipeManager.h"
#include <iostream>

// 제공된 설계 상에서는 반환형이 PotionRecipe*로 되어있었음
// 그러나 문제 조건에서 PotionRecipe*을 통해 생성된 레시피에 대한 후처리가 없는 것으로 보임
// (포인터 반환으로 무엇을 처리하는 지 감이 안옴. 레시피 등록이 되었다 안되었다 판별하는 정도?)
// 그렇기 때문에 반환형을 void로 수정하였음
void RecipeManager::AddRecipe(std::string name, std::vector<std::string> ingredients)
{
	for (PotionRecipe recipe : recipes)
	{
		if (recipe.GetPotionName() == name)
		{
			return;
		}
	}

	PotionRecipe potionRecipe(name, ingredients);
	recipes.push_back(potionRecipe);
	std::cout << ">> 새로운 레시피 '" << name << "'이(가) 추가되었습니다." << std::endl;
}

PotionRecipe* RecipeManager::FindRecipeByName(std::string name)
{
	for (int i = 0; i < recipes.size(); i++)
	{
		PotionRecipe* recipe = &recipes[i];
		if (recipe->GetPotionName() == name)
		{
			return recipe;
		}
	}
	return nullptr;
}

std::vector<PotionRecipe> RecipeManager::FindRecipesByIngredient(std::string ingredient)
{
	std::vector<PotionRecipe> findRecipes;
	for (PotionRecipe recipe : recipes)
	{
		for (std::string source : recipe.GetIngredients())
		{
			if (source == ingredient)
			{
				findRecipes.push_back(recipe);
			}
		}
	}

	return findRecipes;
}

const std::vector<PotionRecipe>& RecipeManager::GetAllRecipes() const
{
	return recipes;
}

