#include "headers/Weather_Station.h"
#include <iostream>

using namespace std;

int WeatherStation::MAX_SENSORS = 100;

WeatherStation::WeatherStation(string nom) {
    name = nom;
}

void WeatherStation::listSensors() { //ici on veut parcourir les capteurs (que j'ai appelés sensors) et pusi on affiche leurs infos 
    for (Sensor* sensor : sensors) {
        sensor->printInfo();
    }
    
} 

bool WeatherStation::addSensors(Sensor* capteur) { //on cherche à ajouter un capteur à la staion météo
    if (sensors.size() < MAX_SENSORS) { //la on cherche si le nombre de capteurs est inférieur à la capacité maximale  
    //si o on ajoute le capteur et on retourne true sinon on retourne false
        sensors.push_back(capteur);
        return true;
    } else {
        return false;
    }
}

Sensor* WeatherStation::searchSensorsById(string identifiant) { // on parcourt les capteurs et on renvoie celui qui a cet identifiant
    for (Sensor* sensor : sensors) {
        if (sensor->getSensorId() == identifiant) {
            return sensor;
        }
    }
    return nullptr; // aucun capteur trouve
}







