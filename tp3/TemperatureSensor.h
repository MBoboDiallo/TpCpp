#ifndef TEMPERATURESENSOR_H
#define TEMPERATURESENSOR_H

#include "Sensor.h"

class TemperatureSensor : public Sensor {
private:
    int measurementRange;

public:
    TemperatureSensor();
    TemperatureSensor(string, string, string, int, double, double, bool, int);

    int getMeasurementRange() const;
    void setMeasurementRange(int);

    string getType() const override;
    void printInfo() const override;
};

#endif