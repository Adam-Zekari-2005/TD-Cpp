#ifndef SENSOR_H
#define SENSOR_H

#include <string>

using namespace std;

class Sensor {
protected:
    string sensorId;
    string model;
    string location;
    int installationYear;
    double samplingRateHz;
    double powerDrawMw;
    bool isOutOfOrder;

public:
    Sensor(string identifiant, string modele, string emplacement, int annee = 0, double frequence = 0, double consommation = 0, bool enPanne = false); //constructeur avec l'identifiant, le modele, l'emplacement, l'installation en année, la férquence en Hz, la puissance consommée, et l'état du capteur 


    Sensor(Sensor& other);
    string getSensorId();
    void setSensorId(string value);
    string getModel();
    void setModel(string value);
    string getLocation();
    void setLocation(string value);
    int getInstallationYear();
    void setInstallationYear(int value);
    double getSamplingRateHz();
    void setSamplingRateHz(double value);
    double getPowerDrawMw();
    void setPowerDrawMw(double value);
    bool getIsOutOfOrder();
    void setIsOutOfOrder(bool value);

    void calibrate();
    virtual string getType();
    virtual void printInfo();
};

#endif
