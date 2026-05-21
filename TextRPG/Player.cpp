#include <iostream>
#include <string>
using namespace std;
#include "Player.h"

Player::Player(string name, int hp, int mp, int power, int defence)
	:name(name), hp(hp), mp(mp), power(power), defence(defence) //이니셜라이저, name(name) = this->name = name;
{
	//매개 변수 초기값 설정
	level = 1;
}

string Player::getJobName()
{
	switch (job)
	{
	case 1:
		return "전사";
	case 2:
		return "마법사";
	case 3:
		return "도적";
	case 4:
		return "궁수";
	}
}

void Player::printPlayerStatus()
{
	cout << "------------------------------------" << '\n'
		<< "닉네임: " << name << " | 직업 : " << getJobName() << " | Lv." << level << '\n'
		<< "HP : " << hp << " | MP : " << mp << " | 공격력 : " << power << " | 방어력 : " << defence << '\n'
		<< "------------------------------------" << '\n';
}

