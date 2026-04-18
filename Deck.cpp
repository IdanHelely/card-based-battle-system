#include "Deck.h"

#include <iostream>
#include <ostream>

Deck::Deck() {
	capacity = 0;
	size = 0;
	cards = nullptr;
}

Deck::Deck(const Deck &deck) {
	capacity = deck.capacity;
	size = deck.size;
	if (capacity > 0) {
		cards = new Card[capacity];
		for (int i = 0; i < size; i++) cards[i] = deck.cards[i];
	} else cards = nullptr;
}

Deck &Deck::operator=(const Deck &deck) {
	if (this == &deck) return *this;

	delete[] cards;
	capacity = deck.capacity;
	size = deck.size;
	if (capacity > 0) {
		cards = new Card[capacity];
		for (int i = 0; i < size; i++) cards[i] = deck.cards[i];
	} else cards = nullptr;
	return *this;
}


Deck &Deck::operator+=(const Card &card) {
	if (!cards) {
		capacity = 2;
		size = 0;
		cards = new Card[capacity];
	}

	if (size >= capacity) {
		capacity *= 2;
		Card *newCards = new Card[capacity];
		for (int i = 0; i < size; i++)
			newCards[i] = cards[i];
		delete[] cards;
		cards = newCards;
	}

	cards[size] = card;
	size++;
	return *this;
}

Deck &Deck::operator-=(int numOfCards) {
	if (numOfCards <= 0) {
		std::cout << "Invalid number";
		return *this;
	}
	if (numOfCards >= size) size = 0;
	else {
		for (int i = 0; i < size - numOfCards; i++) {
			cards[i] = cards[i + numOfCards];
		}
	}

	size -= numOfCards;
	return *this;
}

Card &Deck::operator[](int num) const {
	if (num < 0 || num >= size) {
		std::cout << "Invalid number";
		static Card defaultCard;
		return defaultCard;
	}
	return cards[num];
}


std::ostream &operator<<(std::ostream &os, const Deck &deck) {
	os << "[";
	for (int i = deck.size - 1; i >= 0; i--) {
		os << deck.cards[i];
		if (i != 0) std::cout << ",";
	}
	os << "]" << "\n";
	return os;
}

Deck::~Deck() {
	delete[] cards;
}

int Deck::getSize() const {
	return size;
}
