#include "TemperatureSensor.h"
#include <iostream>

TemperatureSensor::TemperatureSensor()
    : Sensor(), measurementRange(0) {}

TemperatureSensor::TemperatureSensor(string id, string model, string loc,
    int year, double rate, double power, bool out, int range)
    : Sensor(id, model, loc, year, rate, power, out),
      measurementRange(range) {}

int TemperatureSensor::getMeasurementRange() const {
    return measurementRange;
}

void TemperatureSensor::setMeasurementRange(int range) {
    measurementRange = range;
}

string TemperatureSensor::getType() const {
    return "Temperature";
}

void TemperatureSensor::printInfo() const {
    cout << "Temperature Sensor:" << endl;
    cout << "Sensor id: " << getSensorId() << endl;
    cout << "Model: " << getModel() << endl;
    cout << "Location: " << getLocation() << endl;
    cout << "Installed in: " << getInstallationYear() << endl;
    cout << "Sampling rate: " << getSamplingRateHz() << "Hz" << endl;
    cout << "Power draw: " << getPowerDrawMw() << "mW" << endl;

    if (getIsOutOfOrder())
        cout << "This sensor is out of order;" << endl;
    else
        cout << "This sensor is working;" << endl;
}