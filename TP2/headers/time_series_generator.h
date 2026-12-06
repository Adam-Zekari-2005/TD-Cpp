#ifndef TIME_SERIES_GENERATOR_H
#define TIME_SERIES_GENERATOR_H

#include <vector>

using namespace std;

class TimeSeriesGenerator {
    protected:
        int seed;

    public:
        TimeSeriesGenerator(int seedValue = 0);
        virtual vector<double> generateTimeSeries(int size) = 0;
        static void printTimeSeries(const vector<double>);

};

#endif
