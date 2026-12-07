#include "Enemy.h"
#include <iostream>

Enemy::Enemy(const std::string& name)
{
    Hp = 100;
    Name = name;
}

Enemy::~Enemy()
{
    std::cout << Name << " のオブジェクトが破棄されました。" << std::endl;
}

void Enemy::TakeDamage(int damage)
{
    Hp -= damage;
    if (Hp <= 0)
    {
        Hp = 0;
    }
}

int Enemy::GetHp() const
{
    return Hp;
}

const std::string& Enemy::GetName() const
{
    return Name;
}
