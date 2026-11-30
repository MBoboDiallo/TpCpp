
#include "PokemonCard.h"
#include <iostream>

using namespace std;

PokemonCard::PokemonCard(string name, string type, string family,
                         int level, int maxHealth,
                         int cost1, string description1, int damage1,
                         int cost2, string description2, int damage2)
    : Card(name),
      pokemonType(type),
      familyName(family),
      evolutionLevel(level),
      maxHP(maxHealth),
      hp(maxHealth)
{
    attacks.push_back(make_tuple(cost1, 0, description1, damage1));
    attacks.push_back(make_tuple(cost2, 0, description2, damage2));
}

void PokemonCard::displayInfo()
{
    cout << "Pokemon Card - Name: " << cardName
         << ", Type: " << pokemonType
         << ", Evolution Level: " << evolutionLevel
         << " of the family \"" << familyName
         << "\", HP: " << hp << "\"" << endl;

    displayAttacks();
}

void PokemonCard::displayAttacks()
{
    cout << "Attacks:" << endl;

    for (size_t i = 0; i < attacks.size(); i++)
    {
        cout << "Attack #" << i << ":" << endl;
        cout << "Attack cost: " << get<0>(attacks[i]) << endl;
        cout << "Attack current energy storage: " << get<1>(attacks[i]) << endl;
        cout << "Attack description: " << get<2>(attacks[i]) << endl;
        cout << "Attack damage: " << get<3>(attacks[i]) << endl;
    }

    cout << "Only " << attacks.size() << " attacks exist." << endl;
}

int PokemonCard::getHP()
{
    return hp;
}

int PokemonCard::getMaxHP()
{
    return maxHP;
}

void PokemonCard::receiveDamage(int damage)
{
    hp -= damage;

    if (hp < 0)
        hp = 0;
}

void PokemonCard::heal()
{
    hp = maxHP;
}

void PokemonCard::attachEnergy(int attackIndex)
{
    if (attackIndex < 0 || static_cast<size_t>(attackIndex) >= attacks.size())
    {
        cout << "Invalid attack index." << endl;
        return;
    }

    get<1>(attacks[attackIndex])++;
}

string PokemonCard::getAttackDescription(int attackIndex)
{
    if (attackIndex < 0 || static_cast<size_t>(attackIndex) >= attacks.size())
        return "";

    return get<2>(attacks[attackIndex]);
}

void PokemonCard::performAttack(int attackIndex, PokemonCard* target)
{
    if (attackIndex < 0 || static_cast<size_t>(attackIndex) >= attacks.size())
    {
        cout << "Invalid attack index." << endl;
        return;
    }

    int cost = get<0>(attacks[attackIndex]);
    int energy = get<1>(attacks[attackIndex]);
    int damage = get<3>(attacks[attackIndex]);

    if (energy < cost)
    {
        cout << "Not enough energy to perform this attack." << endl;
        return;
    }

    target->receiveDamage(damage);
}
