#ifndef WINDSENSOR_H
#define WINDSENSOR_H

#include "Sensor.h"

class WindSensor : public Sensor {
private:
    int bladeCount;

public:
    WindSensor();
    WindSensor(string, string, string, int, double, double, bool, int);

    int getBladeCount() const;
    void setBladeCount(int);

    string getType() const override;
    void printInfo() const override;
};

#endif