
#include "EnergyCard.h"
#include <iostream>

using namespace std;

EnergyCard::EnergyCard(string type)
{
    cardName = "Energy";
    energyType = type;
}

void EnergyCard::displayInfo()
{
    cout << "Energy Card - Type: " << energyType << endl;
}

string EnergyCard::getEnergyType()
{
    return energyType;
}
