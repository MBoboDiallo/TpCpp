#ifndef WEATHERSTATION_H
#define WEATHERSTATION_H

#include "Sensor.h"
#include <vector>
#include <string>

using namespace std;

class WeatherStation {
private:
    string name;
    static int MAX_SENSORS;
    vector<Sensor*> sensors;

public:
    WeatherStation();
    WeatherStation(string);
    ~WeatherStation();

    void listSensors() const;
    bool addSensor(Sensor*);
    Sensor* searchSensorById(string) const;
    bool removeSensorById(string);
    double averagePowerDrawByType(string) const;
};

#endif