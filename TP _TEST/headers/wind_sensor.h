#ifndef WIND_SENSOR_H
#define WIND_SENSOR_H

#include "sensor.h"

class WindSensor : public Sensor {
    private:
        int bladeCount;
    
    public : 
        WindSensor(string identifiant, string modele, string emplacement, int annee = 0, double frequence = 0, double consommation = 0, bool enPanne = false, int nbrepales = 0);
        WindSensor(WindSensor& other);
        int getbladeCount();
        void setbladecount(int amplitude); 
        string getType() override;
        void printInfo() override;

};

#endif