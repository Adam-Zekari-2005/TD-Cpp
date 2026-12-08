#include "headers/wind_sensor.h"
#include <iostream>
using namespace std;

WindSensor::WindSensor(string identifiant, string modele, string emplacement, int annee, double frequence, double consommation, bool enPanne, int nbrepales) : Sensor(identifiant, modele, emplacement) {
    sensorId = identifiant;
    model = modele;
    location = emplacement;
    installationYear = annee;
    samplingRateHz = frequence;
    powerDrawMw = consommation;
    isOutOfOrder = enPanne;
    bladeCount = nbrepales;
} 

WindSensor::WindSensor(WindSensor& other) : Sensor(other) {
    sensorId = other.sensorId;
    model = other.model;
    location = other.location;
    installationYear = other.installationYear;
    samplingRateHz = other.samplingRateHz;
    powerDrawMw = other.powerDrawMw;
    isOutOfOrder = other.isOutOfOrder;
    bladeCount = other.bladeCount;
}

int WindSensor::getbladeCount() { 
    return bladeCount; 
} 

void WindSensor::setbladecount(int nbrepales) { 
    bladeCount = nbrepales;  
} 

string WindSensor::getType() {
    return "WindSensor";
}

void WindSensor::printInfo() {
    Sensor::printInfo();
    cout << "blade count : " << bladeCount << endl; 
}
