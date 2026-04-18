#ifndef HMW5_CHARATCTER_H
#define HMW5_CHARATCTER_H


class Character {
protected:
	const int MAX_Health;
	int healthBar;

	/**
	 * constructor for character
	 * @param h the initial health of the character
	 */
	Character(int h);

public:

	/**
	 * default destructor for character
	 */
	virtual ~Character() = default;

	/**
	 * decreases the health of the character
	 * @param amount the amount of health to decrease
	 */
	virtual void hurtHealth(int amount);

	/**
	 * @return the current health of the character
	 */
	virtual int getHealth();
};


#endif
