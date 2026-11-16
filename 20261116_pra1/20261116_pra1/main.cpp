#include "Enemy.h"
#include <iostream>
#include <memory>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    std::shared_ptr<Enemy> enemy = std::make_shared<Enemy>("スライム");
    enemy->Draw();
    std::cout << "現在の所有者数：" << enemy.use_count() << '\n';
    return 0;
}
