#include "Chip.h"
#include<iostream>
Chip::Chip()
{
	chipCount = Config_Card::INITIAL_ChIP;
}

Chip::~Chip()
{
}

void Chip::ChipColl()
{
	std::cout << "掛け金を入力してください" << std::endl;
	std::cin >> Coise;
	while (true)
	{
		if (Coise < Config_Card::BET_MIN || Coise > Config_Card::BET_MAX)
		{
			std::cout << "もう一度入力してください" << std::endl;
			std::cin >> Coise;
		}
		else
		{
			break;
		}
	}
}

void Chip::Jugement()
{

}

int Chip::ChipPossession()
{
	return 0;
}

