// #include <cstring>
// #include <iostream>
// #include <bits/fs_fwd.h>
// #include <sstream>
//
// #include "Deck.h"
// #include "Fighter.h"
// #include "Sorcerer.h"
// #include "Ranger.h"
// #include "Troll.h"
// #include "Ghost.h"
// #include "Dragon.h"
//
// using namespace std;
//
// void initDeck(Deck &deck) {
// 	cout << "Initialize deck" << endl;
// 	while (true) {
// 		char userCard[3];
// 		std::cin >> userCard;
// 		if (strcmp(userCard, "00") == 0) break;
// 		deck += Card(userCard[0], userCard[1]);
// 	}
// }
//
// Player *getPlayerFromUser() {
// 	char playerChoice;
// 	Player *player;
//
// 	cout << "Choose player character:" << endl << "(1) Fighter (2) Sorcerer (3) Ranger" << endl;
// 	cin >> playerChoice;
// 	switch (playerChoice) {
// 		case '1':
// 			player = new Fighter();
// 			break;
// 		case '2':
// 			player = new Sorcerer();
// 			break;
// 		case '3':
// 			player = new Ranger();
// 			break;
// 		default:
// 			return nullptr;
// 	}
// 	return player;
// }
//
// Enemy *getEnemyFromUser() {
// 	char enemyChoice;
// 	Enemy *enemy;
// 	cout << "Choose enemy character:" << endl << "(1) Troll (2) Ghost (3) Dragon" << endl;
// 	cin >> enemyChoice;
// 	switch (enemyChoice) {
// 		case '1':
// 			enemy = new Troll();
// 			break;
// 		case '2':
// 			enemy = new Ghost();
// 			break;
// 		case '3':
// 			enemy = new Dragon();
// 			break;
// 		default:
// 			return nullptr;
// 	}
// 	return enemy;
// }
//
// bool viableHand(const string *hand) {
// 	return true;
// }
//
// void addCardsFromDeck1ToDeck2(Deck &d1, Deck &d2, int numOfCards) {
// }
//
// bool readSet(string &set, Deck &hand, int &setVal, bool &isHeart, bool &isDiamond, bool &isClubs, bool &isSuit) {
// 	stringstream iStream(set);
// 	string cardI;
// 	Card currCard;
// 	Deck newHand = Deck();
// 	bool usedCards[hand.getSize()];
// 	char cardRank = ranks::noRank;
// 	setVal = 0;
// 	int aceAppeared = 0;
//
// 	for (int i = 0; i < hand.getSize(); i++) usedCards[i] = false;
//
// 	while (iStream >> cardI) {
// 		currCard = Card(cardI[0], cardI[1]);
//
// 		if (!aceAppeared && currCard.getRank() == ranks::A) aceAppeared = 1;
// 		else {
// 			if (cardRank == ranks::noRank) cardRank = currCard.getRank();
// 			else if (currCard.getRank() != cardRank) return false;
// 			if (setVal != 0 && setVal + currCard.getValue() > 10) return false;
// 		}
// 		setVal += currCard.getValue();
//
// 		for (int i = 0; i < hand.getSize(); i++) {
// 			if (hand[i] == currCard) {
// 				usedCards[i] = true;
// 				break;
// 			}
// 		}
//
// 		switch (currCard.getSymbol()) {
// 			case symbols::H:
// 				isHeart = true;
// 				break;
// 			case symbols::S:
// 				isSuit = true;
// 				break;
// 			case symbols::D:
// 				isDiamond = true;
// 				break;
// 			case symbols::C:
// 				isClubs = true;
// 				break;
// 			default:
// 				break;
// 		}
// 	}
//
// 	for (int i = 0; i < hand.getSize(); ++i) {
// 		if (!usedCards[i]) newHand += hand[i];
// 	}
//
// 	hand = newHand;
// 	return true;
// }
//
// void printMemErr() { cout << "Memory Error" << endl; }
//
// void runGame(Player *player, Enemy *enemy, Deck &deck) {
// 	if (!player || !enemy) {
// 		delete player;
// 		delete enemy;
// 		return;
// 	}
//
// 	Deck hand = Deck();
// 	if (deck.getSize() < player->getNumberOfCards()) {
// 		cout << "Deck ran out" << endl;
// 		delete player;
// 		delete enemy;
// 		return;
// 	}
// 	for (int i = 0; i < player->getNumberOfCards(); ++i) hand += deck[i];
// 	deck -= player->getNumberOfCards();
//
// 	cin.ignore(numeric_limits<streamsize>::max(), '\n');
// 	while (true) {
// 		cout << "Player health: " << player->getHealth() << endl << "Enemy health: " << enemy->getHealth() << endl;
// 		cout << "Player hand" << endl;
//
// 		for (int i = hand.getSize() - 1; i >= 0; i--) {
// 			cout << hand[i];
// 			if (i != 0) cout << " ";
// 		}
//
// 		cout << endl;
//
// 		int setVal = 0;
// 		bool isHeart = false;
// 		bool isDiamond = false;
// 		bool isClubs = false;
// 		bool isSuit = false;
//
// 		string userI;
//
// 		while (true) {
// 			cout << "Insert card set to play" << endl;
// 			getline(cin, userI);
//
// 			if (userI == "exit") {
// 				delete enemy;
// 				delete player;
// 				return;
// 			}
//
// 			if (readSet(userI, hand, setVal, isHeart, isDiamond, isClubs, isSuit)) break;
// 			cout << "Card set is not valid" << endl;
// 		}
//
//
// 		if (isClubs && isSuit && !player->isEffectBlocked(*enemy, symbols::S) &&
// 		    !player->isEffectBlocked(*enemy, symbols::C)) {
// 			setVal *= 2;
// 		}
//
// 		enemy->hurtHealth(setVal);
//
// 		cout << "Player dealt " << setVal << " points of damage" << endl;
//
// 		if (enemy->getHealth() <= 0) {
// 			cout << "Player won" << endl;
// 			break;
// 		}
//
// 		if (isHeart && !player->isEffectBlocked(*enemy, H)) {
// 			int healDiff = player->gainHealth(setVal);
// 			if (healDiff > 0) cout << "Player healed " << healDiff << " points of damage" << endl;
// 		}
//
// 		int enemyDmg = enemy->getDamage();
//
// 		if (isDiamond && !player->isEffectBlocked(*enemy, D)) enemyDmg = max(enemyDmg - setVal, 0);
//
// 		player->hurtHealth(enemyDmg);
//
// 		cout << "Player took " << enemyDmg << " points of damage" << endl;
//
// 		if (player->getHealth() <= 0) {
// 			cout << "Player lost" << endl;
// 			break;
// 		}
//
// 		int missingHandSize = min(player->getNumberOfCards() - hand.getSize(), 2);
// 		if (deck.getSize() == 0 || missingHandSize > deck.getSize()) {
// 			cout << "Deck ran out" << endl;
// 			break;
// 		}
//
// 		if (missingHandSize > 0 && deck.getSize() > 0) {
// 			for (int i = 0; i < missingHandSize; i++) {
// 				hand += deck[i];
// 			}
// 			deck -= missingHandSize;
// 		}
// 	}
//
// 	delete enemy;
// 	delete player;
// }
//
// int main() {
// 	Deck deck = Deck();
// 	try {
// 		initDeck(deck);
// 	} catch (bad_alloc &) {
// 		printMemErr();
// 		return 1;
// 	}
//
// 	Player *player = nullptr;
// 	Enemy *enemy = nullptr;
//
// 	try {
// 		player = getPlayerFromUser();
// 		enemy = getEnemyFromUser();
//
// 		runGame(player, enemy, deck);
// 	} catch (bad_alloc &) {
// 		delete player;
// 		delete enemy;
// 		printMemErr();
// 		return 1;
// 	}
//
// 	return 0;
// }



#include <iostream>
#include <vector>
#include <unordered_map>
#include <set>
#include <queue>

using namespace std;

void vector_demo() {
    vector<int> v = {1, 2, 3};
    v.push_back(4);
    cout << "Initial vector (" << v.size() << " elements): ";
    for (int x : v) cout << x << " ";
    cout << "\n";

    // Access by index
    cout << "Element at index 2: " << v[2] << "\n";

    // Insert at arbitrary position (index 1)
    v.insert(v.begin() + 1, 99);
    cout << "After inserting 99 at index 1 (" << v.size() << " elements): ";
    for (int x : v) cout << x << " ";
    cout << "\n";

    // Remove arbitrary element (index 2)
    v.erase(v.begin() + 2);
    cout << "After erasing element at index 2 (" << v.size() << " elements): ";
    for (int x : v) cout << x << " ";
    cout << "\n";

    // Remove arbitrary element (index 2)
    v.insert(v.end() - 2, 15);
    cout << "After erasing element at index 2 (" << v.size() << " elements): ";
    for (int x : v) cout << x << " ";
    cout << "\n";

    // Pop back
    v.pop_back();
    cout << "After pop_back (" << v.size() << " elements): ";
    for (int x : v) cout << x << " ";
    cout << "\n";
}

void unordered_map_demo() {
    unordered_map<string, int> m;
    m["apple"] = 3;
    m["banana"] = 5;
    cout << "Initial map (" << m.size() << " elements):\n";
    for (auto &p : m)
        cout << p.first << " -> " << p.second << "\n";

    if (m.find("A") == m.end()) cout << "my man 1" << endl;
    if (m.find("A") == m.end()) cout << "my man 2" << endl;

    // Access existing key
    cout << "Accessing existing key 'apple': " << m["apple"] << "\n";

    // Accessing a non-existent key
    cout << "Accessing 'cherry' (non-existent): " << m["cherry"] << "\n";
    cout << "Note: it was inserted with default value (0)\n";
    cout << "Map size is now: " << m.size() << "\n";

    // Remove an element
    m.erase("banana");
    cout << "After removing 'banana' (" << m.size() << " elements):\n";
    for (auto &p : m)
        cout << p.first << " -> " << p.second << "\n";
}

void set_demo() {
    set<int> s = {3, 1, 4};
    s.insert(2);
    cout << "Set after adding elements (" << s.size() << " elements): ";
    for (int x : s) cout << x << " ";
    cout << "\n";

    // Attempt to add duplicate
    auto result = s.insert(3);
    cout << "Trying to insert duplicate 3: ";
    cout << (result.second ? "inserted" : "ignored") << "\n";
    cout << "Set size now: " << s.size() << "\n";

    // Remove
    s.erase(4);
    cout << "After removing 4 (" << s.size() << " elements): ";
    for (int x : s) cout << x << " ";
    cout << "\n";
}

void queue_demo() {
    queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);
    cout << "Queue size: " << q.size() << "\n";
    cout << "Queue front: " << q.front() << "\n";
    q.pop();
    cout << "After pop, front: " << q.front() << ", size: " << q.size() << "\n";
}

int main() {
    cout << "=== Vector Demo ===\n";
    vector_demo();
    cout << "\n=== Unordered Map Demo ===\n";
    unordered_map_demo();
    cout << "\n=== Set Demo ===\n";
    set_demo();
    cout << "\n=== Queue Demo ===\n";
    queue_demo();
    return 0;
}

