#include "Truck.h"
#include <iostream>

using namespace std;

Truck::Truck(string b, string c, double v, double cons, double capacity)
    : Car(b, c, v, cons), loadCapacity(capacity) {
    cout << "Truck constructor called" << endl;
}

Truck::~Truck() {
    cout << "Truck destructor called" << endl;
}

double Truck::calculateShippingCost(double fuelPrice) const {

    return ((fuelConsumption / 100.0) * fuelPrice) / loadCapacity;
}

void Truck::displayInfo() const {
    Car::displayInfo();
    cout << "Load Capacity: " << loadCapacity << " tons" << endl;
}