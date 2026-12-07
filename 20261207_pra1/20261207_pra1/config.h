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

	//マークの設定
	inline constexpr std::array<const char*, SUIT_COUNT> SUIT_NAME = { "ハート", "ダイヤ", "クラブ", "スペード" };

	//ゲームの設定
	constexpr int INITTAL_HAND_COUNT = 2;
	constexpr int BLACKJACK_POINT = 21;

	//ディーラーのカードを引く条件
	constexpr int DEALER_DRAW_LIMIT = 16;

	//プレイヤーの入力
	constexpr int CHOICE_HIT = 1;
	constexpr int CHOICE_STAND = 0;

}