#include "headers/time_series_generator.h"
#include <iostream>

using namespace std;

TimeSeriesGenerator::TimeSeriesGenerator(int seedValue) {
    seed = seedValue;
}

void TimeSeriesGenerator::printTimeSeries(const vector<double> series) {
    for (int i = 0; i < (int)series.size(); i++) {
        cout << series[i] << " ";
    }
    cout << endl;
}
