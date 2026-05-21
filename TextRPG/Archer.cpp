#include <iostream>
using namespace std;
#include "Archer.h"

Archer::Archer(string name, int job, int hp, int mp, int power, int defence)
	:Player(name, hp, mp, power, defence+30)
{
	this->job = job;
}

void Archer::attack()
{
	cout << "* ±Ã¼ö °ø°Ý!" << endl;
}