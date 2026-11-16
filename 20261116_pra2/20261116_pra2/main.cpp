#include"Enemy.h"
#include<memory>
#include<iostream>
using namespace std;

int main(void)
{
	std::shared_ptr<Enemy> enemies[3];

	//Enemy作成
	for (int i = 0; i < 3; i++)
	{
		enemies[i] = make_shared<Enemy>("やる気のないスライム");
	}

	//プレイヤー入力
	int choise;
	
	// main.cpp
	while (enemies[0]->IsAlive() || enemies[1]->IsAlive() || enemies[2]->IsAlive())
	{


		for (int i = 0; i < 3; i++)
		{
			enemies[i]->statas();
		}


		cout << "攻撃する相手を選んで" << endl;
		cin >> choise;
		while (true)
		{
			if (choise < 1 || choise > 3)
			{
				cout << "もう一度選んで" << endl;

				cin >> choise;
			}
			else if (enemies[choise - 1]->GetHp() == 0)
			{
				cout << "もう一度選んでください" << endl;
				cin >> choise;
			}
			else
			{
				break;
			}
		}

		enemies[choise - 1]->Damage(30);

		for (int i = 0; i < 3; i++)
		{
			enemies[i]->statas();
		}

	}



	return 0;
}