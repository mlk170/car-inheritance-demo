#ifndef ELECTRIC_CAR_H
#define ELECTRIC_CAR_H

#include "Car.h"

// Derived class: an electric car is a Car with a battery capacity.
class ElectricCar : public Car {
private:
    int batteryCapacity; // in kWh

public:
    ElectricCar();
    ElectricCar(std::string brand, std::string model, int year, int batteryCapacity);

    void displayInfo() const override;

    void setBatteryCapacity(int batteryCapacity);
    int getBatteryCapacity() const;
};

#endif // ELECTRIC_CAR_H
