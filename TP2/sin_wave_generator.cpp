#include "headers/sin_wave_generator.h"
#include <cmath>

using namespace std;

SinWaveGenerator::SinWaveGenerator(double amplitudeValue, double frequencyValue, double phaseValue) {
    amplitude = amplitudeValue;
    frequency = frequencyValue;
    phase = phaseValue;
}

vector<double> SinWaveGenerator::generateTimeSeries(int size) {
    vector<double> series;

    for (int i = 0; i < size; i++) {
        // Formule de l'enonce : A * sin(omega * x + phi).
        series.push_back(amplitude * sin(frequency * i + phase));
    }

    return series;
}
