#include "HumiditySensor.h"
#include <iostream>

HumiditySensor::HumiditySensor()
    : Sensor(), accuracyPercent(0) {}

HumiditySensor::HumiditySensor(string id, string model, string loc,
    int year, double rate, double power, bool out, int accuracy)
    : Sensor(id, model, loc, year, rate, power, out),
      accuracyPercent(accuracy) {}

int HumiditySensor::getAccuracyPercent() const {
    return accuracyPercent;
}

void HumiditySensor::setAccuracyPercent(int accuracy) {
    accuracyPercent = accuracy;
}

string HumiditySensor::getType() const {
    return "Humidity";
}

void HumiditySensor::printInfo() const {
    cout << "Humidity Sensor:" << endl;
    cout << "Sensor id: " << getSensorId() << endl;
    cout << "Model: " << getModel() << endl;
    cout << "Location: " << getLocation() << endl;
    cout << "Installed in: " << getInstallationYear() << endl;
    cout << "Sampling rate: " << getSamplingRateHz() << "Hz" << endl;
    cout << "Power draw: " << getPowerDrawMw() << "mW" << endl;
    cout << "Accuracy: " << accuracyPercent << "%" << endl;

    if (getIsOutOfOrder())
        cout << "This sensor is out of order;" << endl;
    else
        cout << "This sensor is working;" << endl;
}