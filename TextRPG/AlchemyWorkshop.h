#pragma once

struct Ingredient
{
	string name;
	int count;
};

struct PotionRecipe
{
	string potionName;
	vector<Ingredient> ingredients;
};

class AlchemyWorkshop
{
private:
	vector<PotionRecipe> recipes;

public:
	AlchemyWorkshop();

public:
	void ShowAllRecipes();
	void SearchByName(string name);
	void SearchByIngredient(string ingredient);
	void PrintRecipe(PotionRecipe recipe);
};