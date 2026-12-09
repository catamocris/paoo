#include "car.hpp"
#include "speed_limits.hpp"
#include <iostream>
#include <utility>

Car::Car(const std::string& brand, int mileage, int numberOfDoors)
    : Vehicle(brand, mileage),
      numberOfDoors(numberOfDoors) {}

// copy assignment operator
Car& Car::operator=(const Car& other) {
    if (this != &other) {
        Vehicle::operator=(other);
        numberOfDoors = other.numberOfDoors;
    }
    return *this;
}

// move assignment operator
Car& Car::operator=(Car&& other) noexcept {
    if (this != &other) {
        Vehicle::operator=(std::move(other));
        numberOfDoors = other.numberOfDoors;

        other.numberOfDoors = 0;
    }
    return *this;
}

// equality operator
bool Car::operator==(const Car& other) const {
    return Vehicle::operator==(other) &&
           numberOfDoors == other.numberOfDoors;
}

void Car::drive() const {
    using SpeedLimits::maxCarSpeed;
    std::cout << getBrand() << " car is driving.\n";
    std::cout << "Speed limit: " << maxCarSpeed << " km/h\n";
}

void Car::display() const {
    Vehicle::display();
    std::cout << "Number of doors: " << numberOfDoors << "\n";
}