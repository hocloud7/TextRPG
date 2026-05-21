# include <iostream>
#include <string>
#include <vector>

#include "Item.h"
#include "Player.h"
#include "Monster.h"

#include "Warrior.h"
#include "Magician.h"
#include "Thief.h"
#include "Archer.h"

#include "Battle.h"
#include "AlchemyWorkshop.h"

#include <ctime>
#include <cstdlib>

using namespace std;


void printStatus(string name, int stat[])
{
	cout << "====================================" << '\n'
		<< name << " 의 현재 능력치" << '\n'
		<< "====================================" << '\n'
		<< "HP :" << stat[0] << "   MP: " << stat[1] << '\n'
		<< "공격력 :" << stat[2] << "   방어력: " << stat[3] << '\n'
		<< "====================================" << '\n';
}

int main() 
{
	string name;
	int stat[4];
	int HPPortion = 5;
	int MPPortion = 5;

	bool isGameStart = false;
	bool isGamePlay = false;
	bool isAlchemyWorkshopPlay = false;

	int choice;
	int jobchoice;
	int menuChoice;
	int AlchemyWorkshopChoice;

	srand(time(NULL));

	Player* player = nullptr;


	vector<Item> inventory;
	Monster slime("슬라임", 30, 20, 10, "슬라임의 끈적한 젤리", 30);
	Monster goblin("고블린", 50, 50, 20, "고블린의 손톱", 50);
	vector<Monster> monsters;
	monsters.push_back(slime);
	monsters.push_back(goblin);

	AlchemyWorkshop workshop;


	cout << "===========================================" << endl
		 << "   [던전 탈출 텍스트 RPG]" << endl
		 << "===========================================" << endl;

	cout << "용사의 이름을 입력해주세요: ";
	cin >> name;
	cout << endl;

	while (true)
	{
		cout << "HP와 MP를 입력해주세요: ";
		cin >> stat[0] >> stat[1];

		if (stat[0] > 50 && stat[1] > 50) 
		{
			break; 
		}
		cout << "HP나 MP의 값이 너무 작습니다. 다시 입력해주세요." << endl;
	}

	while (true)
	{
		cout << "공격력과 방어력을 입력해주세요: ";
		cin >> stat[2] >> stat[3];

		if (stat[2] > 50 && stat[3] > 50)
		{
			break;
		}
		cout << "공격력이나 방어력이 너무 작습니다. 다시 입력해주세요." << endl;
	}
	cout << endl;
	
	printStatus;
	

	cout << "* HP 포션 5개, MP 포션 5개가 기본 지급되었습니다." << endl;


	while (!isGameStart)
	{
		cout << endl << "============================================" << endl
			<< "< 캐릭터 강화 >" << endl
			<< "1. HP UP    2. MP UP    3. 공격력 2배" << endl
			<< "4. 방어력 2배  5. 현재 능력치  0. 게임 시작" << endl
			<< "============================================" << endl
			<< "번호를 선택해주세요: ";
		cin >> choice;

		switch (choice)
		{
		case 0:
			cout << "게임을 시작합니다!" << endl << endl;
			isGameStart = true;
			break;

		case 1:
			if (HPPortion == 0)
			{
				cout << "포션 부족" << endl;
				break;
			}
			else
			{
				HPPortion -= 1;
				stat[0] += 20;
				cout << "* HP가 20 증가했습니다. (HP 포션 차감 : 남은 포션" << HPPortion << " 개)" << endl;
				break;
			}

		case 2:
			if (MPPortion == 0)
			{
				cout << "포션 부족" << endl;
				break;
			}
			else
			{
				MPPortion -= 1;
				stat[1] += 20;
				cout << "* MP가 20 증가했습니다. (MP 포션 차감 : 남은 포션" << MPPortion << " 개)" << endl;
				break;
			}

		case 3:
			stat[2] *= 2;
			cout << "* 공격력이 2배가 되었습니다. (현재 공격력 " << stat[2] << " )" << endl;
			break;
		
		case 4:
			stat[3] *= 2;
			cout << "* 방어력이 2배가 되었습니다. (현재 방어력 " << stat[3] << " )" << endl;
			break;

		case 5:
			printStatus(name, stat);

			break;

		}
	}

	cout << "< 전직 시스템 >" << endl
		<< name << "님, 직업을 선택해주세요!" << endl
		<< "1. 전사   2. 마법사   3. 도적   4. 궁수" << endl
		<< "선택: ";
	cin >> jobchoice;

	

	switch (jobchoice)
	{
	case 1:
		player = new Warrior(name, 1, stat[0], stat[1], stat[2], stat[3]);
		player->setJob(1);

		cout << "* 전사로 전직하였습니다. (HP +30)" << endl;
		break;

	case 2:
		player = new Magician(name, 2, stat[0], stat[1], stat[2], stat[3]);
		player->setJob(2);

		cout << "* 마법사로 전직하였습니다. (MP +30)" << endl;
		break;

	case 3:
		player = new Thief(name, 3,  stat[0], stat[1], stat[2], stat[3]);
		player->setJob(3);

		cout << "* 도적으로 전직하였습니다. (POWER +30)" << endl;
		break;

	case 4:
		player = new Archer(name,4, stat[0], stat[1], stat[2], stat[3]);
		player->setJob(4);

		cout << "* 궁수로 전직하였습니다. (DEFENCE +30)" << endl;
		break;
	}

	player->printPlayerStatus();

	string potionName;
	string ingredient;


	

	while (!isGamePlay)
	{
		cout << '\n'
			<< "=== 메인 메뉴 ===" << '\n'
			<< "1. 던전 입장" << '\n'
			<< "2. 인벤토리 확인" << '\n'
			<< "3. 포션 제작소" << endl
			<< "0. 게임 종료" << '\n'
			<< '\n'
			<< "선택: ";
		cin >> menuChoice;

		switch (menuChoice)
		{
		case 0:
			cout << "게임을 종료합니다." << '\n';
			isGamePlay = true;
			break;

		case 1:
		{
			int randomIndex = rand() % monsters.size();
			Monster monster = monsters[randomIndex];

			battle(player, monster, inventory);
			break;
		}

		case 2:
			//인벤토리 확인
			cout << "[ 인벤토리 (" << inventory.size() << "/" << 10 << ") ]" << '\n';
			for (int count = 0; count < inventory.size(); ++count)
			{
				cout << count + 1 << ". ";
				inventory[count].printInfo();
			}
			break;
			

		case 3:
			//포션 제작소
			while (!isAlchemyWorkshopPlay)
			{
				cout << '\n'
					<< "=== 포션 제작소 ===" << '\n'
					<< "1. 전체 레시피 보기" << '\n'
					<< "2. 포션 이름으로 검색" << '\n'
					<< "3. 재료로 검색" << '\n'
					<< "0. 돌아가기" << '\n'
					<< endl;

				cin >> AlchemyWorkshopChoice;

				switch (AlchemyWorkshopChoice)
				{
				case 0:
					//돌아가기
					isAlchemyWorkshopPlay = true;
					break;

				case 1:
					// 전체 레시피 보기
					workshop.ShowAllRecipes();
					break;

				case 2:
					//포션 이름 검색
				

					cout << "검색할 포션 이름: ";
					cin >> potionName;

					workshop.SearchByName(potionName);

					break;

				case 3:
					//재료로 검색
				

					cout << "검색할 재료: ";
					cin >> ingredient;

					workshop.SearchByIngredient(ingredient);

					break;
				}
			}
			break;
		}
	}
	delete player;
	player = nullptr;

	return 0;
}
