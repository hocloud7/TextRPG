#pragma once
#include "Player.h"

class Warrior : public Player
{
public:
	Warrior(string name, int job, int hp, int mp, int power, int defence);

public:
	void attack() override;
};