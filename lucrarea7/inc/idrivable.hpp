#ifndef IDRIVABLE_HPP
#define IDRIVABLE_HPP

class IDrivable {
public:
    virtual void drive() const = 0;
    virtual ~IDrivable() = default;
};

#endif