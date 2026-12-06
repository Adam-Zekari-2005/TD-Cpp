#include "headers/energy_card.h"
#include <iostream>

using namespace std;

EnergyCard::EnergyCard(const string& type) {
    cardName = "Energy";
    energyType = type;
}

string EnergyCard::getEnergyType() const {
    return energyType;
}

void EnergyCard::displayInfo() {
    cout << "Energy Card - Name: " << cardName
         << ", Type: " << energyType << endl;
}
