#include "AlchemyWorkshop.h"
#include <iostream>

void AlchemyWorkshop::AddRecipe(const std::string& name, const std::vector<std::string>& ingredients)
{
    recipeManager.AddRecipe(name, ingredients);
    stockManager.InitializeStock(name);
}

void AlchemyWorkshop::DisplayAllRecipes() const
{
    if (recipeManager.GetAllRecipes().empty()) {
        std::cout << "아직 등록된 레시피가 없습니다." << std::endl;
        return;
    }

    std::cout << "\n--- [ 전체 레시피 목록 ] ---" << std::endl;
    for (size_t i = 0; i < recipeManager.GetAllRecipes().size(); ++i) {
        std::cout << "- 물약 이름: " << recipeManager.GetAllRecipes()[i].GetPotionName() << std::endl;
        std::cout << "  > 필요 재료: ";

        // 재료 목록을 순회하며 출력
        for (size_t j = 0; j < recipeManager.GetAllRecipes()[i].GetIngredients().size(); ++j) {
            std::cout << recipeManager.GetAllRecipes()[i].GetIngredients()[j];
            // 마지막 재료가 아니면 쉼표로 구분
            if (j < recipeManager.GetAllRecipes()[i].GetIngredients().size() - 1) {
                std::cout << ", ";
            }
        }
        std::cout << std::endl;
    }
    std::cout << "---------------------------\n";
}

int AlchemyWorkshop::GetStockByName(const std::string& potionName) const
{
    return stockManager.GetStock(potionName);
}

void AlchemyWorkshop::DispensePotionByName(const std::string& potionName)
{
    if (stockManager.DispensePotion(potionName))
    {
        std::cout << "포션 지급 완료" << "\n";
    }
    else
    {
        std::cout << "재고 부족, 포션 지급 실패" << "\n";
    }

    return;
}

std::vector<std::string> AlchemyWorkshop::DispensePotionsByIngredient(const std::string& ingredient)
{
    std::vector<std::string> foundRecipe;
    for (PotionRecipe recipe : recipeManager.FindRecipesByIngredient(ingredient))
    {
        if (stockManager.DispensePotion(recipe.GetPotionName()))
        {
            foundRecipe.push_back(recipe.GetPotionName());
        }
        else
        {
            std::cout << recipe.GetPotionName() << "포션 재고 부족, 지급 실패" << "\n";
        }
    }

    return foundRecipe;
}

void AlchemyWorkshop::ReturnPotionByName(const std::string& potionName)
{
    if (stockManager.ReturnPotion(potionName))
    {
        std::cout << "포션 수거 완료" << "\n";
    }
    else
    {
        std::cout << "재고 초과, 포션 수거 실패" << "\n";
    }
}