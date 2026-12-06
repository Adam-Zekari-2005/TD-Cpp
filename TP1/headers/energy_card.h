#ifndef ENERGY_CARD_H
#define ENERGY_CARD_H

#include "card.h"

using namespace std;

class EnergyCard : public Card {
private:
    string energyType;

public:
    EnergyCard(const string& type);
    string getEnergyType() const;
    void displayInfo() override;
};

#endif
