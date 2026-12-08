#pragma once
#include "config.h"
#include "Card.h"
#include<cstdlib>
#include<ctime>
#include<iostream>
class Deck
{
private:
	//山札のカードを格納する配列
	Card* cards[Config::SECK_SIZE];
	//山札の現在の位置を示すインデックス
	int currentIndex;
public:
	Deck();
	~Deck();
	//山札をシャッフルする
	void Shuffle();
	//山札からカードを1枚引く
	void DrawCard();
	//表示する
	void Display() const;
};