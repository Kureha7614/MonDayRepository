#include "EnemyManager.h"
#include <iostream>

EnemyManager::EnemyManager()
{
    Enemys.push_back(std::make_shared<Enemy>("スライム"));
    Enemys.push_back(std::make_shared<Enemy>("ゴブリン"));
    Enemys.push_back(std::make_shared<Enemy>("オーク"));
}

void EnemyManager::ShowAllStatus() const
{
    std::cout << "\n--- 敵一覧 ---" << std::endl;
    for (int i = 0; i < static_cast<int>(Enemys.size()); i++)
    {
        std::cout << i + 1 << ": " << Enemys[i]->GetName()
                  << " HP: " << Enemys[i]->GetHp() << std::endl;
    }
}

void EnemyManager::RemoveDeadEnemies()
{
    for (int i = static_cast<int>(Enemys.size()) - 1; i >= 0; i--)
    {
        if (Enemys[i]->GetHp() == 0)
        {
            std::cout << Enemys[i]->GetName() << " を管理リストから削除しました。" << std::endl;
            Enemys.erase(Enemys.begin() + i);
        }
    }
}
