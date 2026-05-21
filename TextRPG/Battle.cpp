#include <iostream>
using namespace std;

#include "Battle.h"



void battle(Player* player, Monster& monster, vector<Item>&inventory)
{
	cout << "[ 전투 시작! ] " << player->getName() << "(" << player->getJobName() << ") vs " << monster.getName() << '\n';

	while (player->getHp() > 0 && monster.getHp() > 0)
	{
		//플레이어 공격
		cout << endl << "--- 플레이어 턴 ---" << '\n';
		player->attack();
		int playerDamage = player->getPower() - monster.getDefence();



		if (playerDamage <= 0)
		{
			playerDamage = 1;
		}

		monster.setHp(monster.getHp() - playerDamage);

		cout << monster.getName() << "에게 " << player->getPower() << "데미지!" << '\n'
			<< monster.getName() << " HP: " << monster.getHp() + playerDamage << " -> " << monster.getHp();

		if (monster.getHp() <= 0)
		{
			cout << "(사망)" << '\n' << '\n' << "★ 전투 승리! " << '\n'
				<< " -> " << monster.getDropItemName() << " 획득!" << '\n';

			//아이템 구조체의 droppedItem이란 변수 생성, 구조체 맞는 변수 기입
			//인벤토리에 droppedItem변수 넣기, 이때 Iventory는 main에서 생성하니 읽도록 추가
			Item droppedItem = { monster.getDropItemName(), monster.getDropItemPrice() };
			if (inventory.size() < 10)
			{
				inventory.push_back(droppedItem);
				cout << " -> " << "인벤토리에 저장되었습니다." << '\n';
			}
			else
			{
				cout << "인벤토리 공간이 부족해, 아이템이 저장되지 않았습니다." << '\n';
			}
			break;
		}

		//몬스터 공격
		cout << endl << "--- 몬스터 턴 ---" << '\n';
		monster.attack();

		int monsterDamage = monster.getPower() - player->getDefence();

		if (monsterDamage <= 0)
		{
			monsterDamage = 1;
		}
		player->setHp(player->getHp() - monsterDamage);
		cout << player->getName() << "에게 " << monster.getPower() << "데미지!" << '\n'
			<< player->getName() << " HP: " << player->getHp() + monsterDamage << " -> " << player->getHp();

		if (player->getHp() <= 0)
		{
			cout << "(사망)" << '\n' << '\n' << "★ 전투 패배! " << '\n'
				<< "당신은 사망하셨습니다" << endl;
			break;
		
		}
	}
}
