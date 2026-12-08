#include "Sensor.h"
#include <iostream>

using namespace std;

Sensor::Sensor() {
    sensorId = "";
    model = "";
    location = "";
    installationYear = 0;
    samplingRateHz = 0;
    powerDrawMw = 0;
    isOutOfOrder = false;
}

Sensor::Sensor(string id, string m, string loc, int year,
               double rate, double power, bool out) {
    sensorId = id;
    model = m;
    location = loc;
    installationYear = year;
    samplingRateHz = rate;
    powerDrawMw = power;
    isOutOfOrder = out;
}

Sensor::Sensor(const Sensor& s) {
    sensorId = s.sensorId;
    model = s.model;
    location = s.location;
    installationYear = s.installationYear;
    samplingRateHz = s.samplingRateHz;
    powerDrawMw = s.powerDrawMw;
    isOutOfOrder = s.isOutOfOrder;
}

Sensor::~Sensor() {}

string Sensor::getSensorId() const {
    return sensorId;
}

string Sensor::getModel() const {
    return model;
}

string Sensor::getLocation() const {
    return location;
}

int Sensor::getInstallationYear() const {
    return installationYear;
}

double Sensor::getSamplingRateHz() const {
    return samplingRateHz;
}

double Sensor::getPowerDrawMw() const {
    return powerDrawMw;
}

bool Sensor::getIsOutOfOrder() const {
    return isOutOfOrder;
}

void Sensor::setSensorId(string id) {
    sensorId = id;
}

void Sensor::setModel(string m) {
    model = m;
}

void Sensor::setLocation(string loc) {
    location = loc;
}

void Sensor::setInstallationYear(int year) {
    installationYear = year;
}

void Sensor::setSamplingRateHz(double rate) {
    samplingRateHz = rate;
}

void Sensor::setPowerDrawMw(double power) {
    powerDrawMw = power;
}

void Sensor::setIsOutOfOrder(bool out) {
    isOutOfOrder = out;
}

void Sensor::celebrate() {
    if (isOutOfOrder) {
        cout << "Sensor " << sensorId << " is out of order" << endl;
    } else {
        cout << "Calibrating sensor " << sensorId
             << " at " << samplingRateHz << " Hz" << endl;
    }
}

string Sensor::getType() const {
    return "Unknown";
}