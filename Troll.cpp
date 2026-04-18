#include "Troll.h"

Troll::Troll() : Enemy(100, 5) {
}


bool Troll::blockFighterEffect(symbols s) {
	return s == symbols::H;
}

bool Troll::blockSorcererEffect(symbols s) {
	return s == symbols::D;
}

bool Troll::blockRangerEffect(symbols s) {
	return s == symbols::S || s == symbols::C;
}
