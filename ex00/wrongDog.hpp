#ifndef WRONGDOG_HPP
#define WRONGDOG_HPP

#include "wrongAnimal.hpp"

class WrongDog : public WrongAnimal {
public:
    // Orthodox Canonical Form
    WrongDog();
    WrongDog(const WrongDog& other);
    virtual ~WrongDog();
    WrongDog& operator=(const WrongDog& other);
    
    // Member functions
    void makeSound() const;
};

#endif