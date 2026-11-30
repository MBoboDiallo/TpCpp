
#ifndef TRAINERCARD_H
#define TRAINERCARD_H

#include "Card.h"
#include <string>

using namespace std;

class TrainerCard : public Card
{
protected:
    string trainerEffect;

public:
    TrainerCard(string name, string effect);

    void displayInfo() override;

    string getTrainerEffect();
};

#endif
