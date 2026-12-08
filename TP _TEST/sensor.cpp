#include "headers/sensor.h"
#include <iostream>

using namespace std;

Sensor::Sensor(string identifiant, string modele, string emplacement, int annee, double frequence, double consommation, bool enPanne) {
    sensorId = identifiant;
    model = modele;
    location = emplacement;
    installationYear = annee;
    samplingRateHz = frequence;
    powerDrawMw = consommation;
    isOutOfOrder = enPanne;
}


Sensor::Sensor(Sensor& other) {
    sensorId = other.sensorId;
    model = other.model;
    location = other.location;
    installationYear = other.installationYear;
    samplingRateHz = other.samplingRateHz;
    powerDrawMw = other.powerDrawMw;
    isOutOfOrder = other.isOutOfOrder;
}

string Sensor::getSensorId() {
    return sensorId;
}

void Sensor::setSensorId(string value) {
    sensorId = value;
}

string Sensor::getModel() {
    return model;
}

void Sensor::setModel(string value) {
    model = value;
}

string Sensor::getLocation() {
    return location;
}

void Sensor::setLocation(string value) {
    location = value;
}

int Sensor::getInstallationYear() {
    return installationYear;
}

void Sensor::setInstallationYear(int value) {
    installationYear = value;
}

double Sensor::getSamplingRateHz() {
    return samplingRateHz;
}

void Sensor::setSamplingRateHz(double value) {
    samplingRateHz = value;
}

double Sensor::getPowerDrawMw() {
    return powerDrawMw;
}

void Sensor::setPowerDrawMw(double value) {
    powerDrawMw = value;
}

bool Sensor::getIsOutOfOrder() {
    return isOutOfOrder;
}

void Sensor::setIsOutOfOrder(bool value) {
    isOutOfOrder = value; 
}

void Sensor::calibrate() {
    if (isOutOfOrder == true) {
        cout << "Sensor " << sensorId << " is out of order" << endl; //capteur en panne
    } else {
        cout << "Calibrating sensor " << sensorId << " at " << samplingRateHz << " Hz" << endl; // capteur qui fonctionne bien
    }
}

string Sensor::getType() {
    return "unknown";
}

void Sensor::printInfo() { // affichage pour l'exemple de sortie
    cout << "Sensor of " << getType() << " type:" << endl;
    cout << "Sensor id : " << sensorId << endl;
    cout << "Model : " << model << endl;
    cout << "Location : " << location << endl;
    cout << "Installed in : " << installationYear << endl;
    cout << "Sampling rate : " << samplingRateHz << " Hz" << endl;
    cout << "Power draw : " << powerDrawMw << " mW" << endl;
    if (isOutOfOrder) {
        cout << "This sensor is not working" << endl;
    } else {
        cout << "This sensor is working" << endl;
    }
}
