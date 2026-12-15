#include "ChipManager.h"
#include"Game_Card.h"
#include<iostream>
#include <cmath>
Chip::Chip()
{
	chipCount = Config_Card::INITIAL_ChIP;
}

int Chip::ChipNow()
{
	return chipCount;
}


int Chip::ChipColl()
{
	std::cout << "Š|‚¯‹à‚ð“ü—Í‚µ‚Ä‚­‚¾‚³‚¢" << std::endl;
	std::cin >> Coise;
	while (true)
	{
		if (Coise < Config_Card::BET_MIN || Coise > chipCount)
		{
			std::cout << "‚à‚¤ˆê“x“ü—Í‚µ‚Ä‚­‚¾‚³‚¢" << std::endl;
			std::cin >> Coise;
		}
		else
		{
			break;
		}
	}
	return Coise;
}

void Chip::Jugement()
{
	if (chipResult == ChipResult::BlackJack)
	{
		chipCount += static_cast<int>(std::ceil(Chip::ChipColl() * 2.5));
		std::cout << chipCount << "–‡‚Å‚·" << std::endl;
	}
	else if (chipResult == ChipResult::Win)
	{
		chipCount += Chip::ChipColl() * 2;
		std::cout << chipCount << "–‡‚Å‚·" << std::endl;
	}
	else if (chipResult == ChipResult::Draw)
	{
		chipCount += Chip::ChipColl();
		std::cout << chipCount << "–‡‚Å‚·" << std::endl;
	}
	else
	{
		chipCount += Chip::ChipColl() * 0;
		std::cout << chipCount << "–‡‚Å‚·" << std::endl;
	}
}

int Chip::ChipPossession()
{
	return chipCount > 0;
}



