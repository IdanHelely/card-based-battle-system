#include "Fighter.h"
#include "Enemy.h"

Fighter::Fighter() : Player(60, 6) {
}

bool Fighter::isEffectBlocked(Enemy &e, symbols s) {
	return e.blockFighterEffect(s);
}
