#ifndef SENSOR_H
#define SENSOR_H

#include <string>
using namespace std;

class Sensor {
private:
    string sensorId;
    string model;
    string location;
    int installationYear;
    double samplingRateHz;
    double powerDrawMw;
    bool isOutOfOrder;

public:
    Sensor();
    Sensor(string, string, string, int, double, double, bool);
    Sensor(const Sensor&);
    virtual ~Sensor();

    string getSensorId() const;
    string getModel() const;
    string getLocation() const;
    int getInstallationYear() const;
    double getSamplingRateHz() const;
    double getPowerDrawMw() const;
    bool getIsOutOfOrder() const;

    void setSensorId(string);
    void setModel(string);
    void setLocation(string);
    void setInstallationYear(int);
    void setSamplingRateHz(double);
    void setPowerDrawMw(double);
    void setIsOutOfOrder(bool);

    void celebrate();

    virtual string getType() const;
    virtual void printInfo() const = 0;
};

#endif