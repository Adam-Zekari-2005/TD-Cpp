#ifndef KNN_H
#define KNN_H

#include "time_series_dataset.h"
#include <string>

using namespace std;

class KNN {
private:
    int k;
    string similarity_measure;

public:
    KNN(int kValue = 1, string measureValue = "euclidean");
    vector<int> predict(const TimeSeriesDataset& train, const TimeSeriesDataset& test);
    double evaluate(const TimeSeriesDataset& train, const TimeSeriesDataset& test);
    double evaluate(const TimeSeriesDataset& train, const TimeSeriesDataset& test, const vector<int> ground_truth);
};

#endif
