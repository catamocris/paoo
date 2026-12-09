#ifndef TRUCK_HPP
#define TRUCK_HPP

#include "vehicle.hpp"

class Truck : public Vehicle {
private:
    double cargoCapacity;

public:
    Truck(const std::string& brand, int mileage, double cargoCapacity);

    Truck(const Truck& other) = default;
    Truck(Truck&& other) noexcept = default;

    Truck& operator=(const Truck& other);
    Truck& operator=(Truck&& other) noexcept;

    bool operator==(const Truck& other) const;

    void drive() const override;
    void display() const override;
};

#endif