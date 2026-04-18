#ifndef HMW5_DRAGON_H
#define HMW5_DRAGON_H


#include "Enemy.h"

class Dragon : public Enemy {
public:
	/**
	 * default constructor for dragon
	 */
	Dragon();

	/**
	 * blocks effect for fighter based on symbol
	 * @param s symbol
	 * @return 1 if effect is blocked, else 0
	 */
	 bool blockFighterEffect(symbols s) override;

	/**
	 * blocks effect for sorcerer based on symbol
	 * @param s symbol
	 * @return 1 if effect is blocked, else 0
	 */
	 bool blockSorcererEffect(symbols s) override;

	/**
	 * blocks effect for ranger based on symbol
	 * @param s symbol
	 * @return 1 if effect is blocked, else 0
	 */
	 bool blockRangerEffect(symbols s) override;
};


#endif
