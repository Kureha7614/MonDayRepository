#include "Enemy.h"
#include <iostream>

Enemy::Enemy(const std::string& name) : name(name), hp(100)
{
    std::cout << name << "‚ªŒ»‚ê‚½\n";
}

Enemy::~Enemy()
{
    std::cout << name << "‚Í”jŠü‚³‚ê‚½\n";
}

void Enemy::Draw() const
{
    std::cout << "–¼‘OF" << name << '\n';
    std::cout << "HPF" << hp << '\n';
}
