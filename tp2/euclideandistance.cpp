#include "euclideandistance.h"
#include <cmath>
#include <stdexcept>

double euclidean_distance(const vector<double>& x,
                          const vector<double>& y) {

    if (x.size() != y.size()) {
        throw invalid_argument("Les series doivent avoir la meme taille");
    }

    double somme = 0.0;

    for (size_t i = 0; i < x.size(); i++) {
        somme += pow(x[i] - y[i], 2);
    }

    return sqrt(somme);
}