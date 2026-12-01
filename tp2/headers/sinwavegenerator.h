#ifndef SINWAVEGENERATOR_H
#define SINWAVEGENERATOR_H

#include "timeseriesgenerator.h"

class SinWaveGenerator : public TimeSeriesGenerator
{
private:
    double A;
    double omega;
    double phi;

public:
    SinWaveGenerator(double A = 1.0,
                double omega = 1.0,
                double phi = 0.0,
                int seed = 0);

    vector<double> generateTimeSeries(int size) override;
};

#endif