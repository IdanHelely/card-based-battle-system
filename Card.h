#ifndef HMW4_CARD_H
#define HMW4_CARD_H
#include <iosfwd>

// enum for the ranks, default no rank
enum ranks { noRank, A, two, three, four, five, six, seven, eight, nine, T, J, Q, K };

// enum for the symbols, default no symbol
enum symbols { noSymbol, D, H, S, C };

class Card {
	ranks rank;
	symbols symbol;
	int val;

public:
	/**
	 * default constructor for card
	 */
	Card();

	/**
	 * constructor for cards, given parameters
	 * @param rankI the rank of cards, translated to the enum val of ranks
	 * @param symbolI the symbol of cards, translated to the enum val of symbols
	 */
	Card(char rankI, char symbolI);

	/**
	 * copy constructor for card
	 * @param card card class
	 * @return the new copied card
	 */
	Card &operator=(const Card &card);

	/**
	 * constructor for card given different card
	 * @param card card class
	 */
	Card(const Card &card) : rank(card.rank), symbol(card.symbol), val(card.val) {
	}

	/**
	 * overrides the == operator for card
	 * @param card card class
	 * @return 1 if the card is equal to the other card, else 0
	 */
	bool operator==(const Card &card) const;

	/**
	 * overrides the != operator for card
	 * @param card card class
	 * @return 1 if the card is not equal to the other card, else 0
	 */
	bool operator!=(const Card &card) const;

	/**
	 * overrides the > operator for card
	 * @param card card class
	 * @return 1 if the card is bigger to the other card, else 0. the comparison is given in the assignment
	 */
	bool operator>(const Card &card) const;

	/**
	 * overrides the < operator for card
	 * @param card card class
	 * @return 1 if the card is smaller to the other card, else 0. the comparison is given in the assignment
	 */
	bool operator<(const Card &card) const;

	/**
	 * overrides the >= operator for card
	 * @param card card class
	 * @return 1 if the card is bigger or equal to the other card, else 0. the comparison is given in the assignment
	 */
	bool operator>=(const Card &card) const;

	/**
	 * overrides the <= operator for card
	 * @param card card class
	 * @return 1 if the card is smaller or equal to the other card, else 0. the comparison is given in the assignment
	 */
	bool operator<=(const Card &card) const;

	/**
	 * @return the rank of the card
	 */
	ranks getRank() const;

	/**
	 * @return the symbol of the card
	 */
	symbols getSymbol() const;

	/**
	* @return the value of the card
	*/
	int getValue() const;

	/**
	 * allows the operator << for card. (cout << card)
	 * @param os
	 * @param card card class
	 * @return @os
	 */
	friend std::ostream &operator<<(std::ostream &os, const Card &card);

	/**
	 * default destructor for card
	 */
	~Card() {
	};
};

#endif
