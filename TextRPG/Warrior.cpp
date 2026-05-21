#include <iostream>
using namespace std;
#include "Warrior.h"

Warrior::Warrior(string name, int job, int hp, int mp, int power, int defence)
	:Player(name, hp+30, mp, power, defence)
{
	this->job = job;
}

void Warrior::attack()
{
	cout << "* 전사 공격!" << endl;
}