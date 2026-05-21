#pragma once
#include <iostream>
#include <string>
using namespace std;


struct Item
{
	string name;
	int price;

	void printInfo() const
	{
		cout << name << "(" << price << "G)" << endl;
	}
};