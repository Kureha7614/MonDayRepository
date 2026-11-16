#pragma once
#include<iostream>
#include<string>
class Enemy
{
private:
	int hp;

public:
	Enemy(const std::string& name);
	void Damage(int damage);
	int GetHp();
	bool IsAlive();
	void statas();
};

