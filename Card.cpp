#include "Card.h"
#include <iostream>

// converts char input into rank
ranks convertCharToRanks(const char rank) {
	switch (rank) {
		case 'A': return ranks::A;
		case '2': return ranks::two;
		case '3': return ranks::three;
		case '4': return ranks::four;
		case '5': return ranks::five;
		case '6': return ranks::six;
		case '7': return ranks::seven;
		case '8': return ranks::eight;
		case '9': return ranks::nine;
		case 'T': return ranks::T;
		case 'J': return ranks::J;
		case 'Q': return ranks::Q;
		case 'K': return ranks::K;
		default: break;
	}
	return ranks::noRank;
}

// converts rank input into char print
char convertRankToChar(const ranks rank) {
	switch (rank) {
		case ranks::A: return 'A';
		case ranks::J: return 'J';
		case ranks::T: return 'T';
		case ranks::Q: return 'Q';
		case ranks::K: return 'K';
		default: return rank + '0';
	}
}

// converts the symbol to char for print
char convertSymbolToChar(const symbols symbol) {
	switch (symbol) {
		case symbols::S: return 'S';
		case symbols::H: return 'H';
		case symbols::D: return 'D';
		case symbols::C: return 'C';
		default: return noSymbol;
	}
}

// converts char input into symbol
symbols convertCharToSymbol(char symbol) {
	switch (symbol) {
		case 'S': return symbols::S;
		case 'H': return symbols::H;
		case 'D': return symbols::D;
		case 'C': return symbols::C;
		default: return noSymbol;
	}
}

// translate the rank to value
int convertRankToVal(ranks rank) {
	switch (rank) {
		case ranks::J: return 10;
		case ranks::Q: return 15;
		case ranks::K: return 20;
		default: return rank;
	}
}

Card::Card() : rank(noRank), symbol(noSymbol), val(0) {
}


Card::Card(const char rankI, const char symbolI) {
	const ranks convertedRank = convertCharToRanks(rankI);
	rank = convertedRank;
	symbol = convertCharToSymbol(symbolI);
	val = convertRankToVal(convertedRank);
}


Card &Card::operator=(const Card &card) {
	if (this == &card) return *this;
	rank = card.rank;
	symbol = card.symbol;
	val = card.val;

	return *this;
}

bool Card::operator==(const Card &card) const {
	return card.rank == rank && card.symbol == symbol;
}

bool Card::operator!=(const Card &card) const {
	return !(*this == card);
}

bool Card::operator>(const Card &card) const {
	if (rank > card.rank) return true;
	if (rank == card.rank && symbol > card.symbol) return true;
	return false;
}

bool Card::operator<(const Card &card) const {
	return card > *this;
}

bool Card::operator<=(const Card &card) const {
	return !(*this > card);
}

bool Card::operator>=(const Card &card) const {
	return !(*this < card);
}


std::ostream &operator<<(std::ostream &os, const Card &card) {
	os << convertRankToChar(card.rank) << convertSymbolToChar(card.symbol);
	return os;
}

ranks Card::getRank() const {
	return rank;
}

symbols Card::getSymbol() const {
	return symbol;
}

int Card::getValue() const {
	return val;
}
