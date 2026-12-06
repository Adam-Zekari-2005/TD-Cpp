#ifndef GAUSSIAN_GENERATOR_H
#define GAUSSIAN_GENERATOR_H

#include "time_series_generator.h"

using namespace std;

class GaussianGenerator : public TimeSeriesGenerator {
private:
    double mu;    // Moyenne
    double sigma; // Ecart type

public:
    GaussianGenerator(double muValue = 0, double sigmaValue = 1, int seedValue = 0);
    vector<double> generateTimeSeries(int size) override;
};

#endif
