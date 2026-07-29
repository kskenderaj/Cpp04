#include "wrongDog.hpp"

WrongDog::WrongDog() {
    this->type = "WrongDog";
    std::cout << "WrongDog default constructor called" << std::endl;
}

WrongDog::WrongDog(const WrongDog& other) : WrongAnimal(other) {
    this->type = "WrongDog";
    std::cout << "WrongDog copy constructor called" << std::endl;
}

WrongDog::~WrongDog() {
    std::cout << "WrongDog destructor called" << std::endl;
}

WrongDog& WrongDog::operator=(const WrongDog& other) {
    std::cout << "WrongDog assignment operator called" << std::endl;
    if (this != &other) {
        WrongAnimal::operator=(other);
        this->type = "WrongDog";
    }
    return *this;
}

void WrongDog::makeSound() const {
    std::cout << "WrongDog sound (should be WrongAnimal sound!)" << std::endl;
}