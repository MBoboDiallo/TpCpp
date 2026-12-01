#ifndef TIMESERIESDATASET_H
#define TIMESERIESDATASET_H

#include <vector>

using namespace std;

class TimeSeriesDataset
{
private:
    bool znormalize;
    bool isTrain;
    vector<vector<double>> data;
    vector<int> labels;
    int maxLength;
    int numberOfSamples;

public:
    TimeSeriesDataset(bool _znormalize, bool _isTrain);

    void addTimeSeries(const vector<double>& serie, int label);
    void addTimeSeries(const vector<double>& serie);

    const vector<vector<double>>& getData() const;
    const vector<int>& getLabels() const;

};

#endif