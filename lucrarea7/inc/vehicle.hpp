#ifndef VEHICLE_HPP
#define VEHICLE_HPP

#include <string>
#include "idrivable.hpp"

class Vehicle : public IDrivable {
private:
    std::string brand;
    int mileage;

protected:
    Vehicle& operator=(const Vehicle& other);
    Vehicle& operator=(Vehicle&& other) noexcept;

public:
    Vehicle(const std::string& brand, int mileage);

    Vehicle(const Vehicle& other) = default;
    Vehicle(Vehicle&& other) noexcept = default;

    std::string getBrand() const;
    int getMileage() const;

    virtual void display() const;

    bool operator==(const Vehicle& other) const;

    virtual ~Vehicle() = default;
};

#endif