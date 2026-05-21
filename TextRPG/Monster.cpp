#include <iostream>
#include "Monster.h"
#include <string>

using namespace std;

Monster::Monster(string name, int hp, int power, int defence, string dropItemName, int dropItemPrice)
	:name(name), hp(hp), power(power), defence(defence), dropItemName(dropItemName), dropItemPrice(dropItemPrice)
{
	
}

void Monster::attack()
{
	cout << name << " АјАн!" << endl;
}

