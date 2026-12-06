#include "headers/time_series_dataset.h"
#include <cmath>

using namespace std;

TimeSeriesDataset::TimeSeriesDataset(bool normalizeValue, bool trainValue) {
    znormalize = normalizeValue;
    isTrain = trainValue;
    maxLength = 0;
    numberOfSamples = 0;
}

vector<double> TimeSeriesDataset::normalize(vector<double> series) {
    int size = series.size();
    if (size == 0) {
        return series;
    }

    double mean = 0;
    for (int i = 0; i < size; i++) {
        mean = mean + series[i];
    }
    mean = mean / size;

    double variance = 0;
    for (int i = 0; i < size; i++) {
        double difference = series[i] - mean;
        variance = variance + difference * difference;
    }
    variance = variance / size;
    double sigma = sqrt(variance);

    for (int i = 0; i < size; i++) {
        if (sigma == 0) {
            series[i] = 0;
        } else {
            series[i] = (series[i] - mean) / sigma;
        }
    }
    return series;
}

void TimeSeriesDataset::addTimeSeries(vector<double> series, int label) {
    if (znormalize) {
        series = normalize(series);
    }

    int size = series.size();
    for (int i = 0; i < size; i++) {
        data.push_back(series[i]);
    }
    lengths.push_back(size);
    labels.push_back(label);

    if (size > maxLength) {
        maxLength = size;
    }
    numberOfSamples++;
}

vector<double> TimeSeriesDataset::getTimeSeries(int index) const {
    vector<double> series;
    if (index < 0 || index >= numberOfSamples) {
        return series;
    }

    int start = 0;
    for (int i = 0; i < index; i++) {
        start = start + lengths[i];
    }
    for (int i = 0; i < lengths[index]; i++) {
        series.push_back(data[start + i]);
    }
    return series;
}

int TimeSeriesDataset::getMaxLength() const {
    return maxLength;
}

int TimeSeriesDataset::getNumberOfSamples() const {
    return numberOfSamples;
}

int TimeSeriesDataset::getLabel(int index) const {
    return labels.at(index);
}
