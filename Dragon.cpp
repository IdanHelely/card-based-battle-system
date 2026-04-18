#include "Dragon.h"

Dragon::Dragon() : Enemy(75, 10) {
}

bool Dragon::blockFighterEffect(symbols s) {
	return s == symbols::D;
}

bool Dragon::blockSorcererEffect(symbols s) {
	return s == symbols::S || s == symbols::C;
}

bool Dragon::blockRangerEffect(symbols s) {
	return s == symbols::H;
}
