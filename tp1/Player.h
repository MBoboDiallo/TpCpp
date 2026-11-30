
#ifndef PLAYER_H
#define PLAYER_H

#include <string>
#include <vector>

#include "Card.h"
#include "PokemonCard.h"
#include "EnergyCard.h"
#include "TrainerCard.h"

using namespace std;

class Player
{
private:
    string playerName;

    vector<Card*> benchCards;
    vector<PokemonCard*> actionCards;

public:
    Player(string name);

    void addCardToBench(Card* card);

    void activatePokemonCard(int index);

    void attachEnergyCard(int pokemonIndex, int attackIndex);

    void displayBench();

    void displayAction();

    void attack(int attackerIndex, int attackIndex,
                Player& opponent, int targetIndex);

    void useTrainer(int index);
};

#endif
