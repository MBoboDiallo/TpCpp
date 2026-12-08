#ifndef HUMIDITYSENSOR_H
#define HUMIDITYSENSOR_H

#include "Sensor.h"

class HumiditySensor : public Sensor {
private:
    int accuracyPercent;

public:
    HumiditySensor();
    HumiditySensor(string, string, string, int, double, double, bool, int);

    int getAccuracyPercent() const;
    void setAccuracyPercent(int);

    string getType() const override;
    void printInfo() const override;
};

#endif