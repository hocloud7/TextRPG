#include <iostream>
using namespace std;
#include "Thief.h"

Thief::Thief(string name, int job, int hp, int mp, int power, int defence)
	:Player(name, hp, mp, power+30, defence)
{
	this->job = job;
}

void Thief::attack()
{
	cout << "* 도적 공격!" << endl;
}