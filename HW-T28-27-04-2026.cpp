#include <iostream>
#include <iomanip>
#include "Truck.h"

using namespace std;

int main() {

    cout << fixed << setprecision(2);


    cout << "--- Testing Car Object ---" << endl;
    Car myCar("Toyota", "Red", 50.0, 7.5);
    myCar.displayInfo();
    cout << "Max Distance on full tank: " << myCar.calculateMaxDistance() << " km" << endl;

    cout << "\n--- Testing Truck Object ---" << endl;
  
    Truck myTruck("Volvo", "White", 300.0, 30.0, 10.0);
    myTruck.displayInfo();

    double fuelPrice = 52.50; 
    cout << "Max Distance on full tank: " << myTruck.calculateMaxDistance() << " km" << endl;
    cout << "Shipping cost (1 ton / 1 km): " << myTruck.calculateShippingCost(fuelPrice) << " USD" << endl;

    cout << "\n--- Object Destruction ---" << endl;
    return 0;
}