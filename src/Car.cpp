#include "Car.h"
#include <algorithm>
#include <cctype>
#include <iostream>

Car::Car() : brand(""), model(""), year(0) {}

Car::Car(std::string brand, std::string model, int year) {
    setBrand(brand);
    setModel(model);
    setYear(year);
}

Car::~Car() {
    std::cout << "Destructor called for car: " << brand << " " << model << std::endl;
}

bool Car::isExpired() const {
    const int currentYear = 2026;
    return (currentYear - year) > 15;
}

void Car::displayInfo() const {
    std::cout << "Brand: " << brand << std::endl;
    std::cout << "Model: " << model << std::endl;
    std::cout << "Year: " << year << std::endl;
    std::cout << "Is Expired: " << (isExpired() ? "Yes" : "No") << std::endl;
    std::cout << "------------------------" << std::endl;
}

void Car::setBrand(std::string b) {
    b.erase(std::remove_if(b.begin(), b.end(), ::isdigit), b.end());
    brand = b;
}

std::string Car::getBrand() const { return brand; }

void Car::setModel(std::string m) { model = m; }
std::string Car::getModel() const { return model; }

void Car::setYear(int y) { year = y; }
int Car::getYear() const { return year; }
