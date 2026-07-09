#include "ElectricCar.h"
#include <iostream>

ElectricCar::ElectricCar() : Car(), batteryCapacity(0) {}

ElectricCar::ElectricCar(std::string brand, std::string model, int year, int batteryCapacity)
    : Car(brand, model, year) {
    setBatteryCapacity(batteryCapacity);
}

void ElectricCar::displayInfo() const {
    Car::displayInfo();
    std::cout << "Battery Capacity: " << batteryCapacity << " kWh" << std::endl;
    std::cout << "------------------------" << std::endl;
}

void ElectricCar::setBatteryCapacity(int b) { batteryCapacity = b; }
int ElectricCar::getBatteryCapacity() const { return batteryCapacity; }
