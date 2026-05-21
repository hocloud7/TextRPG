
#include <iostream>
#include <string>
#include <vector>
using namespace std;

#include "AlchemyWorkshop.h"

AlchemyWorkshop::AlchemyWorkshop()
{
	PotionRecipe hpPotion;
	hpPotion.potionName = "HP포션";
	hpPotion.ingredients.push_back({ "허브", 1 });
	hpPotion.ingredients.push_back({ "맑은물", 1 });
	recipes.push_back(hpPotion);

	PotionRecipe staminaPotion;
	staminaPotion.potionName = "스태미나포션";
	staminaPotion.ingredients.push_back({ "허브", 1 });
	staminaPotion.ingredients.push_back({ "베리", 1 });
	recipes.push_back(staminaPotion);
}

void AlchemyWorkshop::ShowAllRecipes()
{
	cout << "전체 레시피 표시" << endl;
	for (int i = 0; i < recipes.size(); i++)
	{
		PrintRecipe(recipes[i]);
		cout << endl;
	}

}

void AlchemyWorkshop::SearchByName(string name)
{
	bool isFound = false;

	for (int i = 0; i < recipes.size(); i++)
	{
		if (recipes[i].potionName == name)
		{
			PrintRecipe(recipes[i]);
			cout << endl;
			isFound = true;
		}
	}
	if (!isFound)
	{
		cout << "해당 이름이 포함된 레시피가 없습니다." << endl;
	}

}

void AlchemyWorkshop::SearchByIngredient(string ingredient)
{
	bool isFound = false;

	for (int i = 0; i < recipes.size(); i++)
	{
		for (int j = 0; j < recipes[i].ingredients.size(); j++)
		{
			if (recipes[i].ingredients[j].name == ingredient)
			{
				PrintRecipe(recipes[i]);
				cout << endl;
				isFound = true;
				break;
			}
		}
	}

	if (!isFound)
	{
		cout << "해당 재료가 포함된 레시피가 없습니다." << endl;
	}

}

void AlchemyWorkshop::PrintRecipe(PotionRecipe recipe)
{
	cout << "-> " << recipe.potionName << ": ";
	for (int i = 0; i < recipe.ingredients.size(); i++)
	{
		cout << "(" << recipe.ingredients[i].name << " x" << recipe.ingredients[i].count << "), ";
	}

}