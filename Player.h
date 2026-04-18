#ifndef HMW5_PLAYER_H
#define HMW5_PLAYER_H

#include  "character.h"
#include "Card.h"


class Enemy;

class Player : public Character {
protected:
	int numberOfCards;

	/**
	 * constructor for player
	 * @param h initial health
	 * @param cardNum initial number of cards allowed in hand
	 */
	Player(int h, int cardNum);

public:
	/**
	 * increases the health of the player
	 * @param amount amount of health to gain
	 * @return the updated health value
	 */
	virtual int gainHealth(int amount);

	/**
	 * checks if the effect is blocked for player, using the polymorphism of enemy
	 * @param e enemy class
	 * @param s symbol
	 * @return 1 if effect is blocked, else 0
	 */
	virtual bool isEffectBlocked(Enemy &e, symbols s) =0;

	/**
	 * @return the number of cards the player can hold
	 */
	int getNumberOfCards() const;

};


#endif
