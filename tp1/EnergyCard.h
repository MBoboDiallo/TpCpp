
#ifndef ENERGYCARD_H
#define ENERGYCARD_H

#include "Card.h"
#include <string>

using namespace std;

class EnergyCard : public Card
{
protected:
    string energyType;

public:
    EnergyCard(string type);

    void displayInfo() override;

    string getEnergyType();
};

#endif
