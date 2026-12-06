#ifndef SIN_WAVE_GENERATOR_H
#define SIN_WAVE_GENERATOR_H

#include "time_series_generator.h"

using namespace std;

class SinWaveGenerator : public TimeSeriesGenerator {
private:
    double amplitude;
    double frequency;
    double phase;

public:
    SinWaveGenerator(double amplitudeValue = 1, double frequencyValue = 1, double phaseValue = 0);
    vector<double> generateTimeSeries(int size) override;
};

#endif
