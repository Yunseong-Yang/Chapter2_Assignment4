#include "StockManager.h"
#include <iostream>

void StockManager::InitializeStock(std::string potionName)
{
	potionStock.insert({ potionName, MAX_STOCK });
}

bool StockManager::DispensePotion(std::string potionName)
{
	if (potionStock[potionName] > 0)
	{
		potionStock[potionName]--;
		return true;
	}
	else
	{
		return false;
	}
}

// 제공된 설계에서는 반환형이 void로 되어있음
// 그러나 지급/반환에 대한 예외처리 로그를 출력하는 것을 AlchemyWorkshop 혹은 StockManager 둘 중 하나로 통일하는 것이 좋다고 판단
// 그렇기 때문에 두 함수 모두 반환형을 bool 혹은 void로 세팅하는 것이 좋다고 판단했고 
// 예외 처리는 AlchemyWorkshop에서 하는 것이 더 낫다고 생각하여 두 함수 모두 bool로 반환형을 맞추기로 결정
bool StockManager::ReturnPotion(std::string potionName)
{
	if (potionStock[potionName] < 3)
	{
		potionStock[potionName]++;
		return true;
	}
	else
	{
		return false;
	}
}

int StockManager::GetStock(std::string potionName) const
{
	return potionStock[potionName];
}