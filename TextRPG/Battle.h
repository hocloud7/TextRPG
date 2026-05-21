#pragma once

#include <vector>

using namespace std;

#include "Player.h"
#include "Monster.h"
#include "Item.h"


void battle(Player* player, Monster& monster, vector<Item>& inventory);

