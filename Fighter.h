#ifndef HMW5_FIGHTER_H
#define HMW5_FIGHTER_H
#include "Player.h"

class Fighter : public Player {
public:
	/**
	 * default constructor for fighter
	 */
	Fighter();

	/**
	 * checks if the effect is blocked for fighter, using the polymorphism of enemy
	 * @param e enemy class
	 * @param s symbol
	 * @return 1 if effect is blocked, else 0
	 */
	bool isEffectBlocked(Enemy &e, symbols s) override;
};


#endif
