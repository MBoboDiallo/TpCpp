
#ifndef POKEMONCARD_H
#define POKEMONCARD_H

#include "Card.h"
#include <vector>
#include <tuple>
#include <string>

using namespace std;

class PokemonCard : public Card
{
protected:
    string pokemonType;
    string familyName;
    int evolutionLevel;
    int maxHP;
    int hp;

    vector<tuple<int, int, string, int>> attacks;

public:

    PokemonCard(string name, string type, string family,
                int level, int maxHealth,
                int cost1, string description1, int damage1,
                int cost2, string description2, int damage2);

    void displayInfo() override;
    void displayAttacks();

    int getHP();
    int getMaxHP();

    void receiveDamage(int damage);
    void heal();

    void attachEnergy(int attackIndex);

    string getAttackDescription(int attackIndex);

    void performAttack(int attackIndex, PokemonCard* target);
};

#endif
