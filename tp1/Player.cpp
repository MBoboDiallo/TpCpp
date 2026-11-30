
#include "Player.h"
#include <iostream>

using namespace std;

// Constructeur
Player::Player(string name)
{
    playerName = name;
}

// Ajouter une carte au banc
void Player::addCardToBench(Card* card)
{
    if (card != nullptr)
    {
        benchCards.push_back(card);
    }
}

// Activer un Pokemon depuis le banc
void Player::activatePokemonCard(int index)
{
    if (index < 0 || index >= static_cast<int>(benchCards.size()))
    {
        cout << "Invalid card index." << endl;
        return;
    }

    PokemonCard* pokemon =
        dynamic_cast<PokemonCard*>(benchCards[index]);

    if (pokemon == nullptr)
    {
        cout << "This card is not a Pokemon." << endl;
        return;
    }

    cout << playerName
         << " is activating a Pokemon Card: "
         << pokemon->getCardName() << endl;

    actionCards.push_back(pokemon);

    benchCards.erase(benchCards.begin() + index);
}

// Attacher une energie a un Pokemon actif
void Player::attachEnergyCard(int energyIndex, int attackIndex)
{
    if (energyIndex < 0 ||
        energyIndex >= static_cast<int>(benchCards.size()))
    {
        cout << "Invalid energy index." << endl;
        return;
    }

    if (actionCards.empty())
    {
        cout << "No active Pokemon." << endl;
        return;
    }

    EnergyCard* energy =
        dynamic_cast<EnergyCard*>(benchCards[energyIndex]);

    if (energy == nullptr)
    {
        cout << "This card is not an Energy Card." << endl;
        return;
    }

    cout << playerName
         << " is attaching Energy Card of type "
         << energy->getEnergyType()
         << " to the Pokemon "
         << actionCards[0]->getCardName() << endl;

    actionCards[0]->attachEnergy(attackIndex);

    delete energy;

    benchCards.erase(benchCards.begin() + energyIndex);
}

// Afficher les cartes du banc
void Player::displayBench()
{
    cout << "Bench cards for Player "
         << playerName << ":" << endl;

    for (Card* card : benchCards)
    {
        card->displayInfo();
    }
}

// Afficher les Pokemon actifs
void Player::displayAction()
{
    cout << "Action cards for Player "
         << playerName << ":" << endl;

    for (PokemonCard* pokemon : actionCards)
    {
        pokemon->displayInfo();
        pokemon->displayAttacks();
    }
}

// Attaquer le Pokemon adverse
void Player::attack(int attackerIndex, int attackIndex,
                    Player& opponent, int targetIndex)
{
    if (attackerIndex < 0 ||
        attackerIndex >= static_cast<int>(actionCards.size()))
    {
        cout << "Invalid attacker index." << endl;
        return;
    }

    if (targetIndex < 0 ||
        targetIndex >= static_cast<int>(opponent.actionCards.size()))
    {
        cout << "Invalid target index." << endl;
        return;
    }

    PokemonCard* attacker = actionCards[attackerIndex];
    PokemonCard* target = opponent.actionCards[targetIndex];

    cout << playerName << " attacking "
         << opponent.playerName
         << "'s Pokemon " << target->getCardName()
         << " with the Pokemon " << attacker->getCardName()
         << " with its attack: "
         << attacker->getAttackDescription(attackIndex)
         << endl;

    int hpBefore = target->getHP();

    attacker->performAttack(attackIndex, target);

    int damage = hpBefore - target->getHP();

    if (damage > 0)
    {
        cout << "Reducing " << damage
             << " from " << opponent.playerName
             << "'s Pokemon's HP" << endl;

        if (target->getHP() > 0)
        {
            cout << "Pokemon " << target->getCardName()
                 << " is still alive." << endl;
        }
        else
        {
            cout << "Pokemon " << target->getCardName()
                 << " is knocked out." << endl;
        }
    }
}

// Utiliser une carte Dresseur
void Player::useTrainer(int index)
{
    if (index < 0 ||
        index >= static_cast<int>(benchCards.size()))
    {
        cout << "Invalid trainer index." << endl;
        return;
    }

    TrainerCard* trainer =
        dynamic_cast<TrainerCard*>(benchCards[index]);

    if (trainer == nullptr)
    {
        cout << "This card is not a Trainer Card." << endl;
        return;
    }

    cout << playerName
         << " is using the Trainer Card to \""
         << trainer->getTrainerEffect() << "\"" << endl;

    if (trainer->getTrainerEffect() ==
        "heal all your action pokemon")
    {
        for (PokemonCard* pokemon : actionCards)
        {
            pokemon->heal();
        }
    }

    delete trainer;

    benchCards.erase(benchCards.begin() + index);
}
