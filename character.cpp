#include "character.h"

Character::Character(int maxHealth) : healthBar(maxHealth), MAX_Health(maxHealth) {
};

void Character::hurtHealth(int amount) {
	healthBar -= amount;
}

int Character::getHealth() {
	return healthBar;
}
