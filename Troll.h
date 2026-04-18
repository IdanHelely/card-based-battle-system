#ifndef HMW5_TROLL_H
#define HMW5_TROLL_H
#include "Enemy.h"

class Troll : public Enemy {
public:
	/**
	 * default constructor for troll
	 */
	Troll();

	/**
	 * checks if fighter effect is blocked
	 * @param s symbol
	 * @return 1 if effect is blocked, else 0
	 */
	 bool blockFighterEffect(symbols s) override;

	/**
	 * checks if sorcerer effect is blocked
	 * @param s symbol
	 * @return 1 if effect is blocked, else 0
	 */
	 bool blockSorcererEffect(symbols s) override;

	/**
	 * checks if ranger effect is blocked
	 * @param s symbol
	 * @return 1 if effect is blocked, else 0
	 */
	 bool blockRangerEffect(symbols s) override;
};


#endif
