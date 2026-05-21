#pragma once
#include "Player.h"

class Magician : public Player
{
public:
	Magician(string name, int job, int hp, int mp, int power, int defence);

public:
	void attack() override;
};