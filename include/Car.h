#ifndef CAR_H
#define CAR_H

#include <string>

// Base class representing a generic car.
class Car {
private:
    std::string brand;
    std::string model;
    int year;

protected:
    // A car is considered "expired" once it's older than 15 years.
    // NOTE: currentYear is hardcoded for simplicity. A more realistic
    // version could pull the real current year from <ctime>.
    bool isExpired() const;

public:
    Car();
    Car(std::string brand, std::string model, int year);
    virtual ~Car();

    virtual void displayInfo() const;

    void setBrand(std::string brand); // strips any digits from the input
    std::string getBrand() const;

    void setModel(std::string model);
    std::string getModel() const;

    void setYear(int year);
    int getYear() const;
};

#endif // CAR_H
