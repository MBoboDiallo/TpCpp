#include "gaussiangenerator.h"

GaussianGenerator::GaussianGenerator(double mean, double ecartType, int seed)
    : TimeSeriesGenerator(seed), mean(mean), ecartType(ecartType), generator(seed) {
}

vector<double> GaussianGenerator::generateTimeSeries(int size) {
    vector<double> serie;

    normal_distribution<double> distribution(mean, ecartType);

    for (int i = 0; i < size; i++) {
        serie.push_back(distribution(generator));
    }

    return serie;
}