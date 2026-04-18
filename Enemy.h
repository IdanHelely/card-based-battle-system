#ifndef HMW5_ENEMY_H
#define HMW5_ENEMY_H
#include "character.h"
#include "Card.h"


class Enemy : public Character {
protected:
	int dmg;

	/**
	 * constructor for enemy
	 * @param h initial health
	 * @param dmg damage value of the enemy
	 */
	Enemy(int h, int dmg) : Character(h), dmg(dmg) {
	}

public:
	/**
	 * @return the damage enemy can inflict
	 */
	virtual int getDamage();

	/**
	 * checks if fighter effect is blocked
	 * @param s symbol
	 * @return 1 if effect is blocked, else 0
	 */
	virtual bool blockFighterEffect(symbols s) =0;

	/**
	 * checks if sorcerer effect is blocked
	 * @param s symbol
	 * @return 1 if effect is blocked, else 0
	 */
	virtual bool blockSorcererEffect(symbols s) =0;

	/**
	 * checks if ranger effect is blocked
	 * @param s symbol
	 * @return 1 if effect is blocked, else 0
	 */
	virtual bool blockRangerEffect(symbols s) =0;
};



#endif
