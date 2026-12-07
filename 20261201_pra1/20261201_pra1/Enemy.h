#pragma once
#include <string>

class Enemy
{
private:
    int Hp;
    std::string Name;
public:
    Enemy(const std::string& name);
    ~Enemy();
    void TakeDamage(int damage);
    int GetHp() const;
    const std::string& GetName() const;
};
