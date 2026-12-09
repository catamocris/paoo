#include "vehicle.hpp"
#include <iostream>
#include <utility>

Vehicle::Vehicle(const std::string& brand, int mileage)
    : brand(brand), mileage(mileage) {}

// copy assignment operator
Vehicle& Vehicle::operator=(const Vehicle& other) {
    if (this != &other) {
        brand = other.brand;
        mileage = other.mileage;
    }
    return *this;
}

// move assignment operator
Vehicle& Vehicle::operator=(Vehicle&& other) noexcept {
    if (this != &other) {
        brand = std::move(other.brand);
        mileage = other.mileage;

        other.brand.clear();
        other.mileage = 0;
    }
    return *this;
}

std::string Vehicle::getBrand() const {
    return brand;
}

int Vehicle::getMileage() const {
    return mileage;
}

void Vehicle::display() const {
    std::cout << "Brand: " << brand << "\n";
    std::cout << "Mileage: " << mileage << " km\n";
}

bool Vehicle::operator==(const Vehicle& other) const {
    return brand == other.brand &&
           mileage == other.mileage;
}
