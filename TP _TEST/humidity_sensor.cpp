#include "headers/humidity_sensor.h"
#include <iostream>

using namespace std;

HumiditySensor::HumiditySensor(string identifiant, string modele, string emplacement, int annee, double frequence, double consommation, bool enPanne, int precision) : Sensor(identifiant, modele, emplacement) {
    sensorId = identifiant;
    model = modele;
    location = emplacement;
    installationYear = annee;
    samplingRateHz = frequence;
    powerDrawMw = consommation;
    isOutOfOrder = enPanne;
    accuracyPercent = precision;
} 

HumiditySensor::HumiditySensor(HumiditySensor& other) : Sensor(other) {
    sensorId = other.sensorId;
    model = other.model;
    location = other.location;
    installationYear = other.installationYear;
    samplingRateHz = other.samplingRateHz;
    powerDrawMw = other.powerDrawMw;
    isOutOfOrder = other.isOutOfOrder;
    accuracyPercent = other.accuracyPercent;
}

int HumiditySensor::getaccuracyPercent() { 
    return accuracyPercent; 
} 

void HumiditySensor::setaccuracyPercent(int precision) { 
    accuracyPercent = precision;
} 

string HumiditySensor::getType() {
    return "HumiditySensor";
} 

void HumiditySensor::printInfo() {
    Sensor::printInfo();
    cout << "accuracy : " << accuracyPercent << "%" << endl; 
}