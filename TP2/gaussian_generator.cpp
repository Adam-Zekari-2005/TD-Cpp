#include "headers/gaussian_generator.h"
#include <cmath>
#include <cstdlib> // Pour rand() et srand()

using namespace std;

GaussianGenerator::GaussianGenerator(double muValue, double sigmaValue, int seedValue) {
    mu = muValue;
    sigma = sigmaValue;
    seed = seedValue;

}

vector<double> GaussianGenerator::generateTimeSeries(int size) {
    vector<double> series;
    srand(seed);
    const double pi = acos(-1.0);

    for (int i = 0; i < size; i++) {
        // U1 est strictement positif pour eviter ln(0)
        double U1 = (rand() + 1.0) / (RAND_MAX + 1.0);
        double U2 = rand() / (RAND_MAX + 1.0);

        // Formules vu en cours : Z puis X = mu + sigma * Z
        double Z = sqrt(-2 * log(U1)) * cos(2 * pi * U2);
        double X = mu + sigma * Z;

        series.push_back(X);
    }

    return series;
}
