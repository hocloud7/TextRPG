#pragma once
#include <string>

using namespace std;

class Monster
{
public:
	Monster(string name, int hp, int power, int defence, string dropItemName, int dropItemPrice);



public:
	//setter »ý¼º
	
	string getName() { return name; }
	void setName(string name) { this->name = name; }

	int getHp() { return hp; }
	void setHp(int hp) { this->hp = hp; }

	int getPower() { return power; }
	void setPower(int power) { this->power = power; }

	int getDefence() { return defence; }
	void setDefence(int defence) { this->defence = defence; }

	string getDropItemName() { return dropItemName; }
	void setDropItemName(string dropItemName) { this->dropItemName = dropItemName; }

	int getDropItemPrice() { return dropItemPrice; }
	void setDropItemPrice(int dropItemPrice) { this->dropItemPrice = dropItemPrice; }

public:
	void attack();

protected:
	string name;
	int hp;
	int power;
	int defence;
	string dropItemName;
	int dropItemPrice;
};