#include "knn.h"
#include "euclideandistance.h"
#include "dtw.h"

#include <algorithm>
#include <map>
#include <stdexcept>
#include <utility>

KNN::KNN(int _k, string _similarity_measure)
    : k(_k), similarity_measure(_similarity_measure) {

    if (k <= 0) {
        throw invalid_argument("k doit etre positif");
    }
}

double KNN::evaluate(const TimeSeriesDataset& trainData,
                     const TimeSeriesDataset& testData,
                     const vector<int>& ground_truth) {

    const vector<vector<double>>& train = trainData.getData();
    const vector<int>& labels = trainData.getLabels();
    const vector<vector<double>>& test = testData.getData();

    if (train.empty() || test.empty() ||
        labels.size() != train.size() ||
        ground_truth.size() != test.size()) {
        throw invalid_argument("Datasets invalides");
    }

    int correct = 0;

    for (size_t i = 0; i < test.size(); i++) {

        vector<pair<double, int>> distances;

        for (size_t j = 0; j < train.size(); j++) {

            double distance;

            if (similarity_measure == "euclidean_distance") {
                distance = euclidean_distance(test[i], train[j]);
            }
            else if (similarity_measure == "dtw") {
                distance = dtw_distance(test[i], train[j]);
            }
            else {
                throw invalid_argument("Mesure de similarite inconnue");
            }

            distances.push_back({distance, labels[j]});
        }

        sort(distances.begin(), distances.end());

        map<int, int> votes;

        int nombreVoisins = min(k, static_cast<int>(distances.size()));

        for (int j = 0; j < nombreVoisins; j++) {
            votes[distances[j].second]++;
        }

        int prediction = votes.begin()->first;
        int meilleurVote = 0;

        for (const auto& vote : votes) {
            if (vote.second > meilleurVote) {
                meilleurVote = vote.second;
                prediction = vote.first;
            }
        }

        if (prediction == ground_truth[i]) {
            correct++;
        }
    }

    return static_cast<double>(correct) / test.size();
}