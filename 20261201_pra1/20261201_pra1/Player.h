#pragma once
#include <memory>
#include "Enemy.h"

class Player
{
private:
    int Damage;
public:
    std::shared_ptr<Enemy> targetEnemy;
    Player();
    int Input(int enemyCount);
    void Attack();
};
