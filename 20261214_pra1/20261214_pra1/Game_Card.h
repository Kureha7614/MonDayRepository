#pragma once
#include"Deck.h"
#include"Delaer.h"
#include "Player_Card.h"
#include"ChipManager.h"
class Game_Card
{
private:
	Deck deck;
	Delaer dealer;
	Player_Card player;
	Chip chip;

	void InitializeGame();
	void PlayerTurn();
	void DealerTurn();
	void Juge();
public:
	void StartGame();
};

