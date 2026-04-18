#include "Ghost.h"

Ghost::Ghost() : Enemy(50, 15) {
}


bool Ghost::blockFighterEffect(symbols s) {
	return s == symbols::S || s == symbols::C;
}

bool Ghost::blockSorcererEffect(symbols s) {
	return s == symbols::H;
}

bool Ghost::blockRangerEffect(symbols s) {
	return s == symbols::D;
}
