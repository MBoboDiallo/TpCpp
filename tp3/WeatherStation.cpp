#include "WeatherStation.h"
#include <iostream>
#include <algorithm>

int WeatherStation::MAX_SENSORS = 8;

WeatherStation::WeatherStation() {
    name = "";
}

WeatherStation::WeatherStation(string n) {
    name = n;
}

WeatherStation::~WeatherStation() {
    for (Sensor* s : sensors) {
        delete s;
    }
}

bool WeatherStation::addSensor(Sensor* s) {
    if (s == nullptr || sensors.size() >= MAX_SENSORS)
        return false;

    if (searchSensorById(s->getSensorId()) != nullptr)
        return false;

    sensors.push_back(s);

    sort(sensors.begin(), sensors.end(),
         [](Sensor* a, Sensor* b) {
             return a->getSensorId() < b->getSensorId();
         });

    return true;
}

void WeatherStation::listSensors() const {
    for (Sensor* s : sensors) {
        s->printInfo();
        cout << endl;
    }
}

Sensor* WeatherStation::searchSensorById(string id) const {
    for (Sensor* s : sensors) {
        if (s->getSensorId() == id)
            return s;
    }

    return nullptr;
}

bool WeatherStation::removeSensorById(string id) {
    for (auto it = sensors.begin(); it != sensors.end(); ++it) {
        if ((*it)->getSensorId() == id) {
            delete *it;
            sensors.erase(it);
            return true;
        }
    }

    return false;
}

double WeatherStation::averagePowerDrawByType(string type) const {
    double sum = 0;
    int count = 0;

    for (Sensor* s : sensors) {
        if (s->getType() == type) {
            sum += s->getPowerDrawMw();
            count++;
        }
    }

    if (count == 0)
        return 0;

    return sum / count;
}