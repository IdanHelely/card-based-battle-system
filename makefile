Decks_game: main.o Card.o Deck.o character.o Enemy.o Dragon.o Ghost.o Troll.o Player.o Fighter.o Ranger.o Sorcerer.o
	g++ main.o Card.o Deck.o character.o Enemy.o Dragon.o Ghost.o Troll.o Player.o Fighter.o Ranger.o Sorcerer.o -o Decks_game

main.o: main.cpp Card.h Deck.h Player.h Enemy.h Dragon.h Ghost.h Troll.h Fighter.h Ranger.h Sorcerer.h
	g++ -c main.cpp

Card.o: Card.cpp Card.h
	g++ -c Card.cpp

Deck.o: Deck.cpp Deck.h Card.h
	g++ -c Deck.cpp

character.o: character.cpp character.h
	g++ -c character.cpp

Enemy.o: Enemy.cpp Enemy.h character.h
	g++ -c Enemy.cpp

Dragon.o: Dragon.cpp Dragon.h Enemy.h
	g++ -c Dragon.cpp

Ghost.o: Ghost.cpp Ghost.h Enemy.h
	g++ -c Ghost.cpp

Troll.o: Troll.cpp Troll.h Enemy.h
	g++ -c Troll.cpp

Player.o: Player.cpp Player.h character.h
	g++ -c Player.cpp

Fighter.o: Fighter.cpp Fighter.h Player.h
	g++ -c Fighter.cpp

Ranger.o: Ranger.cpp Ranger.h Player.h
	g++ -c Ranger.cpp

Sorcerer.o: Sorcerer.cpp Sorcerer.h Player.h
	g++ -c Sorcerer.cpp

clean:
	rm -f main.o Card.o Deck.o character.o Enemy.o Dragon.o Ghost.o Troll.o Player.o Fighter.o Ranger.o Sorcerer.o Decks_game