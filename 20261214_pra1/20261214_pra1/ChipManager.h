#pragma once
#include "Config_Card.h"
enum class ChipResult
{
	Win,
	BlackJack,
	Draw,
	Lose
};
class Chip
{
private:
	int chipCount;
	int Coise;
	ChipResult chipResult;
public:
	Chip();
	int ChipNow();
	int ChipColl();
	void Jugement();
	int ChipPossession();
};

