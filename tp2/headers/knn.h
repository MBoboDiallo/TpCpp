#ifndef KNN_H
#define KNN_H

#include "timeseriesdataset.h"
#include <string>

using namespace std;

class KNN
{
private:
    int k;
    string similarity_measure;

public:
    KNN(int _k, string _similarity_measure);

    double evaluate(const TimeSeriesDataset& trainData,
                    const TimeSeriesDataset& testData,
                    const vector<int>& ground_truth);
};

#endif