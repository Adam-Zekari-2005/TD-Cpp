#include "headers/step_generator.h"
#include <cstdlib>

using namespace std;

StepGenerator::StepGenerator(int seedValue) {
    seed = seedValue;
}

vector<double> StepGenerator::generateTimeSeries(int size) {
    vector<double> series;
    if (size <= 0) {
        return series;
    }

    srand(seed);

    int currentValue = 0;
    series.push_back(currentValue);

    for (int i = 1; i < size; i++) {
        // Une chance sur deux de tirer une nouvelle valeur
        if (rand() % 2 == 1) {
            currentValue = rand() % 101;
        }
        series.push_back(currentValue);
    }

    return series;
}
