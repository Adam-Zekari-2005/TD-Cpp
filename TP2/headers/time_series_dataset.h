#ifndef TIME_SERIES_DATASET_H
#define TIME_SERIES_DATASET_H

#include <vector>

using namespace std;

class TimeSeriesDataset {
private:
    bool znormalize;
    bool isTrain;
    vector<double> data;
    vector<int> labels;
    int maxLength;
    int numberOfSamples;

    // Les valeurs sont stockées à la suite dans data et on garde les tailles pour retrouver chaque serie
    vector<int> lengths;
    vector<double> normalize(vector<double> series);

public:
    TimeSeriesDataset(bool normalizeValue = false, bool trainValue = true);
    void addTimeSeries(vector<double> series, int label = -1);
    vector<double> getTimeSeries(int index) const;
    int getMaxLength() const;
    int getNumberOfSamples() const;
    int getLabel(int index) const;
};

#endif
