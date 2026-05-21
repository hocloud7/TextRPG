#include <iostream>
using namespace std;
#include "Magician.h"

Magician::Magician(string name, int job, int hp, int mp, int power, int defence)
	:Player(name, hp, mp+30, power, defence)
{
	this->job = job;
}

void Magician::attack()
{
	cout << "* 마법사 공격!" << endl;
}