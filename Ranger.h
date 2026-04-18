#ifndef HMW5_RANGER_H
#define HMW5_RANGER_H

#include "Player.h"


class Ranger : public Player {
public:
	/**
	 * default constructor for ranger
	 */
	Ranger();

	/**
	 * checks if the effect is blocked for ranger, using the polymorphism of enemy
	 * @param e enemy class
	 * @param s symbol
	 * @return 1 if effect is blocked, else 0
	 */
	 bool isEffectBlocked(Enemy &e, symbols s) override;
};


#endif
