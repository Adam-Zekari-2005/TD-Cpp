#ifndef HUMIDITY_SENSOR_H
#define HUMIDITY_SENSOR_H

#include "sensor.h"


class HumiditySensor : public Sensor { 
    private : 
        int accuracyPercent; // amplitude de mesure
    
    public : 
        HumiditySensor(string identifiant, string modele, string emplacement, int annee = 0, double frequence = 0, double consommation = 0, bool enPanne = false, int range = 0);

        HumiditySensor(HumiditySensor& other); 
        int getaccuracyPercent(); 
        void setaccuracyPercent(int value);

        string getType() override; 
        void printInfo() override; 

};


#endif