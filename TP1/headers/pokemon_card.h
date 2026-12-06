#ifndef POKEMON_CARD_H
#define POKEMON_CARD_H

#include "card.h"
#include <tuple>
#include <vector>

using namespace std;

class PokemonCard : public Card {
private:
    string pokemonType;
    string familyName;
    int evolutionLevel;
    int maxHP;
    int hp;

    // Chaque attaque : cout en energie, energie actuelle, description, degats
    vector<tuple<int, int, string, int>> attacks;

public:
    PokemonCard(const string& name, const string& type, const string& family,
                int level, int maxHealth,
                int cost1, const string& description1, int damage1,
                int cost2, const string& description2, int damage2);

    string getPokemonType() const;
    int getHP() const;
    void addEnergy();
    bool canAttack(int index) const;
    string getAttackDescription(int index) const;
    int getAttackDamage(int index) const;
    void takeDamage(int damage);
    void heal();
    void displayInfo() override;
};

#endif
