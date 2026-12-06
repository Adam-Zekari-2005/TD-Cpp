#include "headers/player.h"
#include <iostream>

using namespace std;

Player::Player(const string& name) {
    playerName = name;
}

void Player::clearCards() {
    for (int i = 0; i < (int)benchCards.size(); i++) {
        PokemonCard* pokemon = dynamic_cast<PokemonCard*>(benchCards[i]);
        EnergyCard* energy = dynamic_cast<EnergyCard*>(benchCards[i]);
        TrainerCard* trainer = dynamic_cast<TrainerCard*>(benchCards[i]);
        if (pokemon != nullptr) {
            delete pokemon;
        } else if (energy != nullptr) {
            delete energy;
        } else if (trainer != nullptr) {
            delete trainer;
        }
    }
    for (int i = 0; i < (int)actionCards.size(); i++) {
        delete actionCards[i];
    }
    benchCards.clear();
    actionCards.clear();
}

void Player::addCardToBench(Card* card) {
    if (card != nullptr) {
        benchCards.push_back(card);
    }
}

void Player::activatePokemonCard(int index) {
    if (index >= 0 && index < (int)benchCards.size()) {
        PokemonCard* pokemon = dynamic_cast<PokemonCard*>(benchCards[index]);

        if (pokemon != nullptr) {
            actionCards.push_back(pokemon);
            benchCards.erase(benchCards.begin() + index);

            cout << playerName << " is activating a Pokemon Card: "
                 << pokemon->getCardName() << endl;
        } else {
            cout << "This card is not a Pokemon" << endl;
        }
    } else {
        cout << "Invalid card index" << endl;
    }
}

void Player::attachEnergyCard(int energyIndex, int pokemonIndex) {
    if (energyIndex < 0 || energyIndex >= (int)benchCards.size()
        || pokemonIndex < 0 || pokemonIndex >= (int)actionCards.size()) {
        cout << "Invalid card index" << endl;
        return;
    }

    EnergyCard* energy = dynamic_cast<EnergyCard*>(benchCards[energyIndex]);
    PokemonCard* pokemon = actionCards[pokemonIndex];
    if (energy == nullptr) {
        cout << "This card is not an Energy Card" << endl;
        return;
    }
    if (energy->getEnergyType() != pokemon->getPokemonType()) {
        cout << "Energy type does not match Pokemon type" << endl;
        return;
    }

    pokemon->addEnergy();
    cout << playerName << " is attaching Energy Card of type "
         << energy->getEnergyType() << " to the Pokemon "
         << pokemon->getCardName() << endl;
    benchCards.erase(benchCards.begin() + energyIndex);
    delete energy;
}

void Player::displayBench() const {
    cout << "Bench cards for Player " << playerName << ":" << endl;
    for (int i = 0; i < (int)benchCards.size(); i++) {
        benchCards[i]->displayInfo();
    }
}

void Player::displayAction() const {
    cout << "Action cards for Player " << playerName << ":" << endl;
    for (int i = 0; i < (int)actionCards.size(); i++) {
        actionCards[i]->displayInfo();
    }
}

void Player::attack(int pokemonIndex, int attackIndex, Player& opponent, int targetIndex) {
    if (pokemonIndex < 0 || pokemonIndex >= (int)actionCards.size()
        || targetIndex < 0 || targetIndex >= (int)opponent.actionCards.size()) {
        cout << "Invalid Pokemon index" << endl;
        return;
    }

    cout << "Only 2 attacks exist." << endl;
    if (attackIndex < 0 || attackIndex >= 2) {
        return;
    }

    PokemonCard* pokemon = actionCards[pokemonIndex];
    PokemonCard* target = opponent.actionCards[targetIndex];
    if (!pokemon->canAttack(attackIndex)) {
        cout << "Not enough energy to attack" << endl;
        return;
    }

    int damage = pokemon->getAttackDamage(attackIndex);
    cout << playerName << " attacking " << opponent.playerName
         << "'s Pokemon " << target->getCardName()
         << " with the Pokemon " << pokemon->getCardName()
         << " with its attack: " << pokemon->getAttackDescription(attackIndex) << endl;
    cout << "Reducing " << damage << " from " << opponent.playerName
         << "'s Pokemon's HP" << endl;
    target->takeDamage(damage);

    if (target->getHP() > 0) {
        cout << "Pokemon " << target->getCardName() << " is still alive" << endl;
    } else {
        cout << "Pokemon " << target->getCardName() << " is knocked out" << endl;
        opponent.actionCards.erase(opponent.actionCards.begin() + targetIndex);
        delete target;
    }
}

void Player::useTrainer(int index) {
    if (index < 0 || index >= (int)benchCards.size()) {
        cout << "Invalid card index" << endl;
        return;
    }

    TrainerCard* trainer = dynamic_cast<TrainerCard*>(benchCards[index]);
    if (trainer == nullptr) {
        cout << "This card is not a Trainer Card" << endl;
        return;
    }
    if (trainer->getTrainerEffect() != "heal all your action pokemon") {
        cout << "Unknown trainer effect" << endl;
        return;
    }

    cout << playerName << " is using the Trainer Card to \""
         << trainer->getTrainerEffect() << "\"" << endl;
    for (int i = 0; i < (int)actionCards.size(); i++) {
        actionCards[i]->heal();
    }
    benchCards.erase(benchCards.begin() + index);
    delete trainer;
}
