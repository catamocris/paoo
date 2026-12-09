#include <iostream>
#include <utility>
#include "car.hpp"
#include "truck.hpp"
#include "speed_limits.hpp"

int main() {

    std::cout << "\n----- Item 1: Operator overloading -----\n";

    Car car1("Audi", 15000, 4);
    Car car2("BMW", 25000, 2);
    Car car3("Mercedes", 30000, 4);

    std::cout << "\n--- Copy assignment ---\n";

    car1 = car2;
    std::cout << "\nCar 1:\n"; car1.display();
    std::cout << "\nCar 2:\n"; car2.display();

    std::cout << "\n--- Equality operator ---\n";

    std::cout << std::boolalpha;
    std::cout << "Car 1 == Car 2: " << (car1 == car2) << "\n";
    std::cout << "Car 1 == Car 3: " << (car1 == car3) << "\n";

    std::cout << "\n--- Move assignment ---\n";

    car1 = std::move(car3);
    std::cout << "\nCar 1:\n"; car1.display();
    std::cout << "\nCar 3 after move:\n"; car3.display();


    std::cout << "\n----- Item 2: Inheritance and polymorphism -----\n";

    Truck truck1("Volvo", 80000, 12.5);

    Vehicle* vehicles[] = {
        &car1,
        &truck1
    };

    for (Vehicle* vehicle : vehicles) {
        std::cout << "\n";
        vehicle->display();
        vehicle->drive();
    }

    std::cout << "\n--- Interface ---\n";

    IDrivable* drivable[] = {
        &car1,
        &truck1
    };

    for (IDrivable* vehicle : drivable) {
        vehicle->drive();
    }


    std::cout << "\n----- Item 3: Namespaces -----\n";

    using namespace SpeedLimits;

    std::cout << "\nInitial speed limits:\n";
    std::cout << "Car: " << maxCarSpeed << " km/h\n";
    std::cout << "Truck: " << maxTruckSpeed << " km/h\n";

    maxCarSpeed = 120;
    maxTruckSpeed = 80;

    std::cout << "\nUpdated speed limits:\n";

    car1.drive();
    truck1.drive();

    return 0;
}