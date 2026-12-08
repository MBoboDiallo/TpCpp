#include <iostream>
#include "WeatherStation.h"
#include "TemperatureSensor.h"
#include "HumiditySensor.h"
#include "WindSensor.h"

/*
Je vous mets ici la commande à executer dans le terminal:
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp Sensor.cpp TemperatureSensor.cpp HumiditySensor.cpp WindSensor.cpp WeatherStation.cpp -o prog
./prog
*/


using namespace std;

int main() {

    WeatherStation station("Station Meteo");

    TemperatureSensor* t1 = new TemperatureSensor(
        "T001", "TMP36", "Salle A", 2023, 1.5, 8.0, false, 100);

    TemperatureSensor* t2 = new TemperatureSensor(
        "T002", "LM35", "Salle B", 2022, 2.0, 10.0, false, 80);

    HumiditySensor* h1 = new HumiditySensor(
        "H001", "DHT22", "Toit Nord", 2021, 0.5, 12.0, false, 95);

    HumiditySensor* h2 = new HumiditySensor(
        "H002", "DHT11", "Toit Sud", 2024, 1.0, 15.0, true, 90);

    WindSensor* w1 = new WindSensor(
        "W001", "WindPro", "Exterieur", 2023, 3.0, 20.0, false, 3);

    WindSensor* w2 = new WindSensor(
        "W002", "WindMax", "Jardin", 2022, 2.5, 18.0, false, 5);

    cout << " ADD SENSORS " << endl;

    cout << station.addSensor(t1) << endl;
    cout << station.addSensor(t2) << endl;
    cout << station.addSensor(h1) << endl;
    cout << station.addSensor(h2) << endl;
    cout << station.addSensor(w1) << endl;
    cout << station.addSensor(w2) << endl;

    cout << "\n TEST DUPLICATE " << endl;

    cout << station.addSensor(new TemperatureSensor(
        "T001", "TMP36", "Salle C", 2025, 1.0, 5.0, false, 90))
        << endl;

    cout << "\n LIST ALL SENSORS " << endl;

    station.listSensors();

    cout << "\n SEARCH SENSOR " << endl;

    Sensor* found = station.searchSensorById("H001");

    if (found != nullptr)
        found->printInfo();
    else
        cout << "Sensor not found" << endl;

    cout << "\n SEARCH UNKNOWN SENSOR " << endl;

    found = station.searchSensorById("X999");

    if (found != nullptr)
        found->printInfo();
    else
        cout << "Sensor not found" << endl;

    cout << "\n CELEBRATE" << endl;

    t1->celebrate();
    h2->celebrate();

    cout << "\n AVERAGE POWER DRAW" << endl;

    cout << "Temperature: "
         << station.averagePowerDrawByType("Temperature") << " mW" << endl;

    cout << "Humidity: "
         << station.averagePowerDrawByType("Humidity") << " mW" << endl;

    cout << "Wind: "
         << station.averagePowerDrawByType("Wind") << " mW" << endl;

    cout << "\n REMOVE SENSOR " << endl;

    if (station.removeSensorById("H001"))
        cout << "Sensor removed" << endl;
    else
        cout << "Sensor not found" << endl;

    cout << "\n LIST AFTER REMOVAL" << endl;

    station.listSensors();

    cout << "\n REMOVE UNKNOWN SENSOR " << endl;

    if (station.removeSensorById("X999"))
        cout << "Sensor removed" << endl;
    else
        cout << "Sensor not found" << endl;

    cout << "\n FINAL SENSOR COUNT" << endl;

    station.listSensors();

    return 0;
}