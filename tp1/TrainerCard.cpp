
#include "TrainerCard.h"
#include <iostream>

using namespace std;

TrainerCard::TrainerCard(string name, string effect)
{
    cardName = name;
    trainerEffect = effect;
}

void TrainerCard::displayInfo()
{
    cout << "Trainer Card - Name: " << cardName
         << ", Effect: " << trainerEffect << endl;
}

string TrainerCard::getTrainerEffect()
{
    return trainerEffect;
}
