
#ifndef CARD_H
#define CARD_H

#include <string>

using namespace std;

class Card
{
protected:
    string cardName;

public:
    virtual void displayInfo() = 0;

    string getCardName()
    {
        return cardName;
    }

    virtual ~Card() = default;
};

#endif
