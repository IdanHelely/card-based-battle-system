#include "Sorcerer.h"
#include "Enemy.h"

Sorcerer::Sorcerer() : Player(40, 8) {
}

bool Sorcerer::isEffectBlocked(Enemy &e, symbols s) {
	return e.blockSorcererEffect(s);
}
