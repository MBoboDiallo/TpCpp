#include "WindSensor.h"
#include <iostream>

WindSensor::WindSensor()
    : Sensor(), bladeCount(0) {}

WindSensor::WindSensor(string id, string model, string loc,
    int year, double rate, double power, bool out, int blades)
    : Sensor(id, model, loc, year, rate, power, out),
      bladeCount(blades) {}

int WindSensor::getBladeCount() const {
    return bladeCount;
}

void WindSensor::setBladeCount(int blades) {
    bladeCount = blades;
}

string WindSensor::getType() const {
    return "Wind";
}

void WindSensor::printInfo() const {
    cout << "Wind Sensor:" << endl;
    cout << "Sensor id: " << getSensorId() << endl;
    cout << "Model: " << getModel() << endl;
    cout << "Location: " << getLocation() << endl;
    cout << "Installed in: " << getInstallationYear() << endl;
    cout << "Sampling rate: " << getSamplingRateHz() << "Hz" << endl;
    cout << "Power draw: " << getPowerDrawMw() << "mW" << endl;
    cout << "Blade count: " << bladeCount << endl;

    if (getIsOutOfOrder())
        cout << "This sensor is out of order;" << endl;
    else
        cout << "This sensor is working;" << endl;
}