#include "Deck.h"
Deck::Deck()
{

}

Deck::~Deck()
{
}

void Deck::Shuffle()
{
	srand((unsigned int)time(NULL));
	for (int i = 0; i < Config::SECK_SIZE; i--)
	{
		int j = rand() % (i + 1);
		int tmp = cards[i]->GetPoint();
		cards[i] = cards[j];
		cards[j] = cards[Config::SECK_SIZE];
	}
}

void Deck::DrawCard()
{

}

void Deck::Display() const
{
}
