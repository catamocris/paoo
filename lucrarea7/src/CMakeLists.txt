add_library(speed_limits STATIC speed_limits.cpp)
add_library(vehicle STATIC vehicle.cpp)
add_library(car STATIC car.cpp)
add_library(truck STATIC truck.cpp)

target_link_libraries(car PUBLIC vehicle PRIVATE speed_limits)
target_link_libraries(truck PUBLIC vehicle PRIVATE speed_limits)

add_executable(${PROJECT_NAME} main.cpp)

target_link_libraries(${PROJECT_NAME} car truck speed_limits)