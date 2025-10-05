#include "Card.h"

std::string ColorToString(Color color) {
	switch (color) {
	case Color::kSpades: return "Spades";
		break;
	case Color::kHearts: return "Hearts";
		break;
	case Color::kDiamond: return "Diamond";
		break;
	case Color::kClub: return "Club";
		break;
	}
}
std::string ValueToString(Value value) {
	switch (value) {
	case Value::kTwo: return "Two";
		break;
	case Value::kThree: return "Three";
		break;
	case Value::kFour: return "Four";
		break;
	case Value::kFive: return "Five";
		break;
	case Value::kSix: return "Six";
		break;
	case Value::kSeven: return "Seven";
		break;
	case Value::kEight: return "Eight";
		break;
	case Value::kNine: return "Nine";
		break;
	case Value::kTen: return "Ten";
		break;
	case Value::kJack: return "Jack";
		break;
	case Value::kQueen: return "Queen";
		break;
	case Value::kKing: return "King";
		break;
	case Value::kAce: return "Ace";
		break;
	}
}