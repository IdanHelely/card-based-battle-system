#ifndef HMW5_SORCERER_H
#define HMW5_SORCERER_H

#include "Player.h"


class Sorcerer : public Player {
public:
	/**
	 * default constructor for sorcerer
	 */
	Sorcerer();

	/**
	 * checks if the effect is blocked for sorcerer, using the polymorphism of enemy
	 * @param e enemy class
	 * @param s symbol
	 * @return 1 if effect is blocked, else 0
	 */
	bool isEffectBlocked(Enemy &e, symbols s) override;
};


#endif
