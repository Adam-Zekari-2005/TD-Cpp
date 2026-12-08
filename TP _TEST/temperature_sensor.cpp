#include "headers/temperature_sensor.h"
#include <iostream>

using namespace std;

TemperatureSensor::TemperatureSensor(string identifiant, string modele, string emplacement, int annee, double frequence, double consommation, bool enPanne, int amplitude) : Sensor(identifiant, modele, emplacement) {
    sensorId = identifiant;
    model = modele;
    location = emplacement;
    installationYear = annee;
    samplingRateHz = frequence;
    powerDrawMw = consommation;
    isOutOfOrder = enPanne;
    measurementRange = amplitude;
}

TemperatureSensor::TemperatureSensor(TemperatureSensor& other) : Sensor(other) {
    sensorId = other.sensorId;
    model = other.model;
    location = other.location;
    installationYear = other.installationYear;
    samplingRateHz = other.samplingRateHz;
    powerDrawMw = other.powerDrawMw;
    isOutOfOrder = other.isOutOfOrder;
    measurementRange = other.measurementRange;
}

int TemperatureSensor::getMeasurementRange() { 
    return measurementRange;
} 


void TemperatureSensor::setMeasurementRange(int amplitude) {
    measurementRange = amplitude;
}

string TemperatureSensor::getType() {
    return "TemperatureSensor";
}

void TemperatureSensor::printInfo() {
    Sensor::printInfo();
    cout << "Measurement range : " << measurementRange << " degres C" << endl;
}
