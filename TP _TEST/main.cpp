#include <iostream>
#include "headers/sensor.h"
#include "headers/temperature_sensor.h"
#include "headers/humidity_sensor.h"
#include "headers/wind_sensor.h"
#include "headers/Weather_Station.h"

using namespace std;

int main() {
    WeatherStation station("Station Météo");
    TemperatureSensor t1("T-001", "DHT22", "Toit", 2021, 0.5, 5.5, false, 120); //j'ai mis au hasard des valeuurs et les noms
    HumiditySensor h1("H-001", "DHT22", "Toit", 2021, 0.5, 2.5, false, 2);
    WindSensor w1("W-001", "DHT22", "Toit", 2021, 0.5, 3.0, false, 3);
    station.addSensors(&t1);
    station.addSensors(&h1);
    station.addSensors(&w1);
    station.listSensors();
    return 0;
}
