#include "Ranger.h"

#include "Enemy.h"

Ranger::Ranger() : Player(50, 7) {
}

bool Ranger::isEffectBlocked(Enemy &e, symbols s) {
	return e.blockRangerEffect(s);
}
