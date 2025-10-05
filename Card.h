#pragma once
#include <string>


enum class Color {
	kSpades,
	kHearts,
	kDiamond,
	kClub
};

enum class Value {
	kTwo,
	kThree,
	kFour,
	kFive,
	kSix,
	kSeven,
	kEight,
	kNine,
	kTen,
	kJack,
	kQueen,
	kKing,
	kAce
};

std::string ColorToString(Color color);
std::string ValueToString(Value value);