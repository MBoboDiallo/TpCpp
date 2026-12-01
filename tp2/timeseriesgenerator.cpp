#include "timeseriesgenerator.h"

TimeSeriesGenerator::TimeSeriesGenerator() : seed(0) {
}

TimeSeriesGenerator::TimeSeriesGenerator(int seed) : seed(seed) {
}

void TimeSeriesGenerator::printTimeSeries(const vector<double>& serie) {
    for (double valeur : serie) {
        cout << valeur << " ";
    }

    cout << endl;
}