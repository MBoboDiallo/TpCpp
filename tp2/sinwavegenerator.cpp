#include "sinwavegenerator.h"
#include <cmath>

SinWaveGenerator::SinWaveGenerator(double A, double omega, double phi, int seed)
    : TimeSeriesGenerator(seed), A(A), omega(omega), phi(phi) {
}

vector<double> SinWaveGenerator::generateTimeSeries(int size) {
    vector<double> serie;

    for (int i = 0; i < size; i++) {
        double valeur = A * sin(omega * i + phi);
        serie.push_back(valeur);
    }

    return serie;
}