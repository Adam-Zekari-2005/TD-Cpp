#include "headers/trainer_card.h"
#include <iostream>

using namespace std;

TrainerCard::TrainerCard(const string& name, const string& effect) {
    cardName = name;
    trainerEffect = effect;
}

string TrainerCard::getTrainerEffect() const {
    return trainerEffect;
}

void TrainerCard::displayInfo() {
    cout << "Trainer Card - Name: " << cardName
         << ", Effect: " << trainerEffect << endl;
}
