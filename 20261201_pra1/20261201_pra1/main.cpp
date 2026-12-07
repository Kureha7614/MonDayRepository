#include <iostream>
#include "EnemyManager.h"
#include "Player.h"

int main(void)
{
    EnemyManager manager;
    Player player;
    manager.ShowAllStatus();

    while (!manager.Enemys.empty())
    {
        int index = player.Input(static_cast<int>(manager.Enemys.size()));
        if (index == -1)
        {
            return 0;
        }

        player.targetEnemy = manager.Enemys[index];
        player.Attack();
        manager.RemoveDeadEnemies();
        manager.ShowAllStatus();

        std::cout << "Playerが敵を手放します。" << std::endl;
        player.targetEnemy.reset();
    }

    std::cout << "ゲームクリア！" << std::endl;
    return 0;
}
