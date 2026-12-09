#ifndef CAR_HPP
#define CAR_HPP

#include "vehicle.hpp"

class Car : public Vehicle {
private:
    int numberOfDoors;

public:
    Car(const std::string& brand, int mileage, int numberOfDoors);

    Car(const Car& other) = default;
    Car(Car&& other) noexcept = default;

    Car& operator=(const Car& other);
    Car& operator=(Car&& other) noexcept;

    bool operator==(const Car& other) const;

    void drive() const override;
    void display() const override;
};

#endif