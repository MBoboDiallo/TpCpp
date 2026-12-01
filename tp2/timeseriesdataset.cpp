#include "timeseriesdataset.h"
#include <cmath>

TimeSeriesDataset::TimeSeriesDataset(bool _znormalize, bool _isTrain)
    : znormalize(_znormalize),
      isTrain(_isTrain),
      maxLength(0),
      numberOfSamples(0) {
}

void TimeSeriesDataset::addTimeSeries(const vector<double>& serie, int label) {
    vector<double> nouvelleSerie = serie;

    if (znormalize && !serie.empty()) {
        double moyenne = 0.0;

        for (double valeur : serie) {
            moyenne += valeur;
        }

        moyenne /= serie.size();

        double variance = 0.0;

        for (double valeur : serie) {
            variance += (valeur - moyenne) * (valeur - moyenne);
        }

        variance /= serie.size();

        double ecartType = sqrt(variance);

        if (ecartType != 0.0) {
            for (double& valeur : nouvelleSerie) {
                valeur = (valeur - moyenne) / ecartType;
            }
        }
        else {
            for (double& valeur : nouvelleSerie) {
                valeur = 0.0;
            }
        }
    }

    data.push_back(nouvelleSerie);
    labels.push_back(label);

    if (static_cast<int>(serie.size()) > maxLength) {
        maxLength = serie.size();
    }

    numberOfSamples++;
}

const vector<vector<double>>& TimeSeriesDataset::getData() const {
    return data;
}

const vector<int>& TimeSeriesDataset::getLabels() const {
    return labels;
}

void TimeSeriesDataset::addTimeSeries(const vector<double>& serie) {
    data.push_back(serie);

    if (static_cast<int>(serie.size()) > maxLength) {
        maxLength = serie.size();
    }

    numberOfSamples++;
}