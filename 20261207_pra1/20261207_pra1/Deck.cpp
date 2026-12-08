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

    for (int i = 0; i < Config::SECK_SIZE; i++)
    {
        int j = rand() % (i + 1);

        auto tmp = cards[i];
        cards[i] = cards[j];
        cards[j] = tmp;
    }
}

void Deck::DrawCard()
{

}

void Deck::Display() const
{
}
