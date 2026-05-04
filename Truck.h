#pragma once
#include "Car.h"

class Truck : public Car {
private:
    double loadCapacity; 

public:
    Truck(std::string b, std::string c, double v, double cons, double capacity);
    ~Truck() override;

  
    double calculateShippingCost(double fuelPrice) const;

    void displayInfo() const;
};