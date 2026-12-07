#pragma once
#include <memory>
#include <vector>
#include "Enemy.h"

class EnemyManager
{
public:
    std::vector<std::shared_ptr<Enemy>> Enemys;
    EnemyManager();
    void ShowAllStatus() const;
    void RemoveDeadEnemies();
};
