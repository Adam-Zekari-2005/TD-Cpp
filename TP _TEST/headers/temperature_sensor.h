#ifndef TEMPERATURE_SENSOR_H 
#define TEMPERATURE_SENSOR_H

#include "sensor.h"

class TemperatureSensor : public Sensor { 
    private : 
        int measurementRange; 

public:
    TemperatureSensor(string identifiant, string modele, string emplacement, int annee = 0, double frequence = 0, double consommation = 0, bool enPanne = false, int amplitude = 0);
    TemperatureSensor(TemperatureSensor& other);
    int getMeasurementRange();
    void setMeasurementRange(int amplitude);
    string getType() override;
    void printInfo() override;

};

#endif




