#pragma once
#include <string>

class Car {
protected:
    std::string brand;
    std::string color;
    double tankVolume;
    double fuelConsumption; 

public:
    Car(std::string b, std::string c, double v, double cons);
    virtual ~Car();

   
    void setBrand(std::string b);
    void setColor(std::string c);
    void displayInfo() const;

   
    double calculateMaxDistance() const;
};

