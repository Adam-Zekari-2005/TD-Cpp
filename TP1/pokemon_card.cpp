#include "headers/pokemon_card.h"
#include <iostream>

using namespace std;

PokemonCard::PokemonCard(const string& name, const string& type, const string& family,
                int level, int maxHealth,
                int cost1, const string& description1, int damage1,
                int cost2, const string& description2, int damage2) {
    cardName = name;
    pokemonType = type;
    familyName = family;
    evolutionLevel = level;
    maxHP = maxHealth;
    hp = maxHealth;
    attacks.push_back(make_tuple(cost1, 0, description1, damage1));
    attacks.push_back(make_tuple(cost2, 0, description2, damage2));
}

string PokemonCard::getPokemonType() const {
    return pokemonType;
}

int PokemonCard::getHP() const {
    return hp;
}

void PokemonCard::addEnergy() {
    for (int i = 0; i < 2; i++) {
        get<1>(attacks[i])++;
    }
}

bool PokemonCard::canAttack(int index) const {
    return index >= 0 && index < 2
        && get<1>(attacks[index]) >= get<0>(attacks[index]);
}

string PokemonCard::getAttackDescription(int index) const {
    return get<2>(attacks.at(index));
}

int PokemonCard::getAttackDamage(int index) const {
    return get<3>(attacks.at(index));
}

void PokemonCard::takeDamage(int damage) {
    if (damage > 0) {
        hp -= damage;
        if (hp < 0) {
            hp = 0;
        }
    }
}

void PokemonCard::heal() {
    hp = maxHP;
}

void PokemonCard::displayInfo() {
    cout << "Pokemon Card - Name: " << cardName
         << ", Type: " << pokemonType
         << ", Evolution Level: " << evolutionLevel
         << " of the family \"" << familyName << "\""
         << ", HP: " << hp << endl;

    cout << "Attacks:" << endl;
    for (int i = 0; i < 2; i++) {
        cout << "Attack #" << i << ":" << endl;
        cout << "Attack cost: " << get<0>(attacks[i]) << endl;
        cout << "Attack current energy storage: " << get<1>(attacks[i]) << endl;
        cout << "Attack description: " << get<2>(attacks[i]) << endl;
        cout << "Attack damage: " << get<3>(attacks[i]) << endl;
    }
}
