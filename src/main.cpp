#include <iostream>
#include <memory>
#include <vector>
#include "Car.h"
#include "ElectricCar.h"

int main() {
    // A garage of mixed car types, stored polymorphically through
    // base-class pointers. This is why Car's destructor needs to be
    // virtual: without it, deleting an ElectricCar through a Car*
    // would only run ~Car(), not ~ElectricCar().
    std::vector<std::unique_ptr<Car>> garage;

    garage.push_back(std::make_unique<Car>("Toyota", "Camry", 2020));
    garage.push_back(std::make_unique<Car>("Honda", "Civic", 2001));
    garage.push_back(std::make_unique<ElectricCar>("Tesla", "Model S", 2022, 100));

    std::cout << "=== Garage Inventory ===\n" << std::endl;
    for (const auto& car : garage) {
        car->displayInfo(); // virtual dispatch: calls the right override
    }

    return 0;
    // garage goes out of scope here -> unique_ptrs clean up automatically,
    // calling each destructor (in reverse order) without any manual delete.
}
