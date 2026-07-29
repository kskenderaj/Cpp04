#ifndef WRONGCAT_HPP
#define WRONGCAT_HPP

#include "wrongAnimal.hpp"

class WrongCat : public WrongAnimal {
public:
    // Orthodox Canonical Form
    WrongCat();
    WrongCat(const WrongCat& other);
    virtual ~WrongCat();
    WrongCat& operator=(const WrongCat& other);
    
    // Member functions
    void makeSound() const;
};

#endif