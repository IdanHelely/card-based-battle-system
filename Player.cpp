#include "Player.h"
#include <algorithm>


Player::Player(int h, int cardNum) : Character(h), numberOfCards(cardNum) {
}

int Player::gainHealth(int amount) {
	int hpDiff = std::min(MAX_Health - healthBar, amount);
	if (healthBar + amount > MAX_Health) healthBar = MAX_Health;
	else healthBar += amount;
	return hpDiff;
}

int Player::getNumberOfCards() const {
	return numberOfCards;
}
