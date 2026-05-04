#include "Car.h"
#include <iostream>

using namespace std;

Car::Car(string b, string c, double v, double cons)
    : brand(b), color(c), tankVolume(v), fuelConsumption(cons) {
}

Car::~Car() {}

void Car::setBrand(string b) { brand = b; }
void Car::setColor(string c) { color = c; }

void Car::displayInfo() const {
    cout << "Brand: " << brand << " | Color: " << color << endl;
    cout << "Tank Volume: " << tankVolume << " L | Consumption: " << fuelConsumption << " L/100km" << endl;
}

double Car::calculateMaxDistance() const {
    return (tankVolume / fuelConsumption) * 100.0;
}