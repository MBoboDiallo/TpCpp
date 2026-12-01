#ifndef GAUSSIANGENERATOR_H
#define GAUSSIANGENERATOR_H

#include "timeseriesgenerator.h"
#include <random>

class GaussianGenerator : public TimeSeriesGenerator
{
private:
    double mean;
    double ecartType;
    mt19937 generator;

public:
    GaussianGenerator(double mean = 0.0, double ecartType = 1.0, int seed = 0);

    vector<double> generateTimeSeries(int size) override;
};

#endif