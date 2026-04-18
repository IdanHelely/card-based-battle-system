#ifndef HMW4_DECK_H
#define HMW4_DECK_H

#include "Card.h"

class Deck {
	int size;
	int capacity;
	Card *cards;


public:
	/**
	 * default constructor for deck
	 */
	Deck();

	/**
	 * copy constructor for deck
	 * @param deck deck class
	 */
	Deck(const Deck &deck);

	/**
	 * overrides the = operator for deck
	 * @param deck deck class
	 * @return the new copied deck
	 */
	Deck &operator=(const Deck &deck);

	/**
	 * overrides the += operator for deck
	 * @param card card class
	 * @return the updated deck
	 */
	Deck &operator+=(const Card &card);

	/**
	 * overrides the -= operator for deck
	 * @param numOfCards number of cards to remove
	 * @return the updated deck
	 */
	Deck &operator-=(int numOfCards);

	/**
	 * overrides the [] operator for deck
	 * @param num index of the requested card
	 * @return reference to the card at index num
	 */
	Card &operator[](int num) const;

	/**
	 * @return the number of cards currently in the deck
	 */
	int getSize() const;

	/**
	 * allows the operator << for deck (cout << deck)
	 * @param os output stream
	 * @param deck deck class
	 * @return @os
	 */
	friend std::ostream &operator<<(std::ostream &os, const Deck &deck);

	/**
	 * destructor for deck
	 */
	~Deck();
};

#endif
