#pragma once

#include<array>

namespace Config
{
	//カードの設定
	const int ACE_RANK_ONE = 1;

	const int JACK_RANK = 11;
	const int QUEEN_RANK = 12;
	const int KING_RANK = 13;

	constexpr int CARD_RANK_MIN = 1;
	constexpr int CARD_RANK_MAX = 13;

	constexpr int ACE_POINT_ONE = 1;
	constexpr int ACE_POINT_ELEVEN = 11;

	constexpr int FACE_CARD_POINT = 10;

	//山札の設定
	constexpr int SUIT_COUNT = 4;
	constexpr int CARD_COUNT_PER_SUIT = 13;
	constexpr int SECK_SIZE = SUIT_COUNT * CARD_COUNT_PER_SUIT;
}