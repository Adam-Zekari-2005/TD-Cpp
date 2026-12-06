#ifndef PLAYER_H
#define PLAYER_H

#include "card.h"
#include "pokemon_card.h"
#include "energy_card.h"
#include "trainer_card.h"
#include <string>
#include <vector>

using namespace std;

class Player {
private:
    string playerName;
    vector<Card*> benchCards;
    vector<PokemonCard*> actionCards;

public:
    Player(const string& name);

    void clearCards();

    Player(const Player&) = delete;
    Player& operator=(const Player&) = delete;

    void addCardToBench(Card* card);
    void activatePokemonCard(int index);
    void attachEnergyCard(int energyIndex, int pokemonIndex);
    void displayBench() const;
    void displayAction() const;
    void attack(int pokemonIndex, int attackIndex, Player& opponent, int targetIndex);
    void useTrainer(int index);
};

#endif
