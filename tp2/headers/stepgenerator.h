#ifndef STEPGENERATOR_H
#define STEPGENERATOR_H

#include "timeseriesgenerator.h"
#include <random>

class StepGenerator : public TimeSeriesGenerator
{
private:
    mt19937 generator;

public:
    StepGenerator(int seed = 0);

    vector<double> generateTimeSeries(int size) override;
};

#endif