#include "Player.h"
#include <iostream>
#include <limits>

Player::Player()
{
    Damage = 30;
}

int Player::Input(int enemyCount)
{
    int input;
    while (true)
    {
        std::cout << "攻撃する敵を選択してください(1～" << enemyCount << "):";
        if (std::cin >> input)
        {
            std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            if (input >= 1 && input <= enemyCount)
            {
                return input - 1;
            }
        }
        else
        {
            if (std::cin.eof())
            {
                return -1;
            }
            std::cin.clear();
            std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
        }
        std::cout << "無効な入力です。もう一度入力してください。" << std::endl;
    }
}

void Player::Attack()
{
    if (targetEnemy)
    {
        targetEnemy->TakeDamage(Damage);
        std::cout << targetEnemy->GetName() << " に " << Damage
                  << " ダメージ！ 残りHP: " << targetEnemy->GetHp() << std::endl;
    }
}
