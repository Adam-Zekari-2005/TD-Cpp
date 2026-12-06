#ifndef TRAINER_CARD_H
#define TRAINER_CARD_H

#include "card.h"

using namespace std;

class TrainerCard : public Card {
private:
    string trainerEffect;

public:
    TrainerCard(const string& name, const string& effect);
    string getTrainerEffect() const;
    void displayInfo() override;

};

#endif
