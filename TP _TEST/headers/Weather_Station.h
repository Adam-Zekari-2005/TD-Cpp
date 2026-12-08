#ifndef WEATHER_STATION_H
#define WEATHER_STATION_H

#include "sensor.h"
#include <vector>

using namespace std;

class WeatherStation {
private:
    string name; // nom de la station
    vector<Sensor*> sensors; // capteurs installes 

public:
    static int MAX_SENSORS; // capacité maximale 

    WeatherStation(string nom);
    void listSensors();

    bool addSensors(Sensor* capteur); 

    Sensor* searchSensorsById(string identifiant);
    
};



#endif
