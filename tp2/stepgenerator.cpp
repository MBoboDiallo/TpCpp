#include "stepgenerator.h"

StepGenerator::StepGenerator(int seed)
    : TimeSeriesGenerator(seed), generator(seed) {
}

vector<double> StepGenerator::generateTimeSeries(int size) {
    vector<double> serie;

    uniform_int_distribution<int> valeurAleatoire(0, 100);
    uniform_int_distribution<int> choix(0, 1);

    int valeur = 0;

    for (int i = 0; i < size; i++) {
        if (i == 0) {
            valeur = 0;
        }
        else if (choix(generator) == 1) {
            valeur = valeurAleatoire(generator);
        }

        serie.push_back(valeur);
    }

    return serie;
}