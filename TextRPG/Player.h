#pragma once

class Player
{
public:
	//상속자
	Player(string name, int hp, int mp, int power, int defence);

public:
	//getter, setter 설정
	string getName() { return name; }
	void setName(string name) { this->name = name; }

	int getJob() { return job; }
	void setJob(int job) { this->job = job; }
	string getJobName();

	int getHp() { return hp; }
	void setHp(int hp) { this->hp = hp; }

	int getMp() { return mp; }
	void setMp(int mp) { this->mp = mp; }

	int getPower() { return power; }
	void setPower(int power) { this->power = power; }

	int getDefence() { return defence; }
	void setDefence(int defence) { this->defence = defence; }

	int getLevel() { return level; }
	void setLevel(int level) { this->level = level; }

	

public:
	//함수 생성
	void printPlayerStatus();
	

public:
	//순수 가상함수 추가
	virtual void attack() = 0;
	virtual ~Player() {}

private:
	string name;

protected:
	int job;
	int level;
	int hp;
	int mp;
	int power;
	int defence;
};