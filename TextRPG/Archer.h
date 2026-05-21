#pragma once
#include "Player.h"

class Archer : public Player
{
public:
	Archer(string name, int job, int hp, int mp, int power, int defence);

public:
	void attack() override;
};