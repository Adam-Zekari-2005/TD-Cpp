#include "headers/knn.h"
#include "headers/distance.h"
#include <cmath>

using namespace std;

KNN::KNN(int kValue, string measureValue) {
    k = kValue;
    similarity_measure = measureValue;
}

vector<int> KNN::predict(const TimeSeriesDataset& train, const TimeSeriesDataset& test) {
    vector<int> predictions;
    int trainSize = train.getNumberOfSamples();
    if (k <= 0 || k > trainSize) {
        return predictions;
    }

    for (int i = 0; i < test.getNumberOfSamples(); i++) {
        vector<double> series = test.getTimeSeries(i);
        vector<double> distances;
        vector<int> neighbors;

        for (int j = 0; j < trainSize; j++) {
            vector<double> candidate = train.getTimeSeries(j);
            double distance;
            if (similarity_measure == "euclidean_distance" || similarity_measure == "euclidean" || similarity_measure == "ED") {
                distance = euclidean_distance(series, candidate);
            } else if (similarity_measure == "dtw" || similarity_measure == "DTW") {
                distance = dtw_distance(series, candidate);
            } else if (similarity_measure == "edr" || similarity_measure == "EDR") {
                distance = edr_distance(series, candidate);
            } else {
                return vector<int>();
            }

            // Une distance invalide ne doit pas devenir le plus proche voisin
            if (distance < 0 || !isfinite(distance)) {
                return vector<int>();
            }
            distances.push_back(distance);
            neighbors.push_back(j);
        }

        // On place les k plus petites distances au début des vecteurs
        for (int j = 0; j < k; j++) {
            int minimum = j;
            for (int p = j + 1; p < trainSize; p++) {
                if (distances[p] < distances[minimum]
                    || (distances[p] == distances[minimum] && neighbors[p] < neighbors[minimum])) {
                    minimum = p;
                }
            }

            double temporaryDistance = distances[j];
            distances[j] = distances[minimum];
            distances[minimum] = temporaryDistance;

            int temporaryIndex = neighbors[j];
            neighbors[j] = neighbors[minimum];
            neighbors[minimum] = temporaryIndex;
        }


        int bestLabel = train.getLabel(neighbors[0]);
        int bestCount = 0;
        for (int j = 0; j < k; j++) {
            int label = train.getLabel(neighbors[j]);
            int count = 0;
            for (int p = 0; p < k; p++) {
                if (train.getLabel(neighbors[p]) == label) {
                    count++;
                }
            }
            if (count > bestCount) {
                bestCount = count;
                bestLabel = label;
            }
        }
        predictions.push_back(bestLabel);
    }
    return predictions;
}

double KNN::evaluate(const TimeSeriesDataset& train, const TimeSeriesDataset& test) {
    vector<int> ground_truth;
    for (int i = 0; i < test.getNumberOfSamples(); i++) {
        ground_truth.push_back(test.getLabel(i));
    }
    return evaluate(train, test, ground_truth);
}

double KNN::evaluate(const TimeSeriesDataset& train, const TimeSeriesDataset& test, const vector<int> ground_truth) {
    int size = test.getNumberOfSamples();
    if (size == 0 || (int)ground_truth.size() != size) {
        return -1;
    }

    vector<int> predictions = predict(train, test);
    if ((int)predictions.size() != size) {
        return -1;
    }

    int correct = 0;
    for (int i = 0; i < size; i++) {
        if (predictions[i] == ground_truth[i]) {
            correct++;
        }
    }
    return (double)correct / size;
}
