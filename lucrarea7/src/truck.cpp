#include "truck.hpp"
#include "speed_limits.hpp"
#include <iostream>
#include <utility>

Truck::Truck(const std::string& brand, int mileage, double cargoCapacity)
    : Vehicle(brand, mileage),
      cargoCapacity(cargoCapacity) {}

// copy assignment operator
Truck& Truck::operator=(const Truck& other) {
    if (this != &other) {
        Vehicle::operator=(other);
        cargoCapacity = other.cargoCapacity;
    }
    return *this;
}

// move assignment operator
Truck& Truck::operator=(Truck&& other) noexcept {
    if (this != &other) {
        Vehicle::operator=(std::move(other));
        cargoCapacity = other.cargoCapacity;

        other.cargoCapacity = 0;
    }
    return *this;
}

// equality operator
bool Truck::operator==(const Truck& other) const {
    return Vehicle::operator==(other) &&
           cargoCapacity == other.cargoCapacity;
}

void Truck::drive() const {
    std::cout << getBrand() << " truck is transporting cargo.\n";
    std::cout << "Speed limit: " << SpeedLimits::maxTruckSpeed << " km/h\n";
}

void Truck::display() const {
    Vehicle::display();
    std::cout << "Cargo capacity: " << cargoCapacity << " tons\n";
}