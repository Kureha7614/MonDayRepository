#include"Enemy.h"

Enemy::Enemy(const std::string& name)
{
	hp = 100;
}

void Enemy::Damage(int damage)
{
	std::cout << damage << "—^‚¦‚½" << std::endl;"\n";
	hp -= damage;
	if (hp < 0)
	{
		hp = 0;
	}
}

int Enemy::GetHp()
{
	return hp;
}


bool Enemy::IsAlive()
{
	return hp > 0;
}

void Enemy::statas()
{
	std::cout << "¡‚ÌHP‚Í" << hp << std::endl;"\n";
}
