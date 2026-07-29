#include "animal.hpp"
#include "dog.hpp"
#include "cat.hpp"
#include "wrongAnimal.hpp"
#include "wrongCat.hpp"
#include "wrongDog.hpp"

int main() {
    std::cout << "=== Testing with correct polymorphism ===" << std::endl;
    const Animal* meta = new Animal();
    const Animal* j = new Dog();
    const Animal* i = new Cat();

    std::cout << j->getType() << " " << std::endl;
    std::cout << i->getType() << " " << std::endl;
    i->makeSound(); // will output the cat sound!
    j->makeSound();
    meta->makeSound();

    delete meta;
    delete j;
    delete i;

    std::cout << "\n=== Testing array of animals ===" << std::endl;
    Animal* animals[4];
    animals[0] = new Dog();
    animals[1] = new Cat();
    animals[2] = new Dog();
    animals[3] = new Cat();

    for (int i = 0; i < 4; i++) {
        std::cout << animals[i]->getType() << ": ";
        animals[i]->makeSound();
    }

    for (int i = 0; i < 4; i++) {
        delete animals[i];
    }

    std::cout << "\n=== Testing with wrong polymorphism ===" << std::endl;
    const WrongAnimal* wrongMeta = new WrongAnimal();
    const WrongAnimal* wrongCat = new WrongCat();
    const WrongAnimal* wrongDog = new WrongDog();

    std::cout << wrongCat->getType() << " " << std::endl;
    wrongCat->makeSound(); // should output WrongAnimal sound!
    
    std::cout << wrongDog->getType() << " " << std::endl;
    wrongDog->makeSound(); // should output WrongAnimal sound!
    
    wrongMeta->makeSound();

    delete wrongMeta;
    delete wrongCat;
    delete wrongDog;

    std::cout << "\n=== Testing WrongDog vs Correct Dog ===" << std::endl;
    std::cout << "-- Correct Dog --" << std::endl;
    const Animal* correctDog = new Dog();
    std::cout << correctDog->getType() << ": ";
    correctDog->makeSound(); // Outputs: Woof! Woof!
    delete correctDog;

    std::cout << "-- WrongDog --" << std::endl;
    const WrongAnimal* incorrectDog = new WrongDog();
    std::cout << incorrectDog->getType() << ": ";
    incorrectDog->makeSound(); // Outputs: WrongAnimal sound!
    delete incorrectDog;

    std::cout << "\n=== Testing Orthodox Canonical Form ===" << std::endl;
    std::cout << "-- Dog --" << std::endl;
    Dog originalDog;
    Dog copyDog(originalDog);
    Dog assignedDog;
    assignedDog = originalDog;

    std::cout << "Original Dog type: " << originalDog.getType() << std::endl;
    std::cout << "Copy Dog type: " << copyDog.getType() << std::endl;
    std::cout << "Assigned Dog type: " << assignedDog.getType() << std::endl;

    std::cout << "\n-- Cat --" << std::endl;
    Cat originalCat;
    Cat copyCat(originalCat);
    Cat assignedCat;
    assignedCat = originalCat;

    std::cout << "Original Cat type: " << originalCat.getType() << std::endl;
    std::cout << "Copy Cat type: " << copyCat.getType() << std::endl;
    std::cout << "Assigned Cat type: " << assignedCat.getType() << std::endl;

    std::cout << "\n-- WrongDog --" << std::endl;
    WrongDog originalWrongDog;
    WrongDog copyWrongDog(originalWrongDog);
    WrongDog assignedWrongDog;
    assignedWrongDog = originalWrongDog;

    std::cout << "Original WrongDog type: " << originalWrongDog.getType() << std::endl;
    std::cout << "Copy WrongDog type: " << copyWrongDog.getType() << std::endl;
    std::cout << "Assigned WrongDog type: " << assignedWrongDog.getType() << std::endl;

    std::cout << "\n-- WrongCat --" << std::endl;
    WrongCat originalWrongCat;
    WrongCat copyWrongCat(originalWrongCat);
    WrongCat assignedWrongCat;
    assignedWrongCat = originalWrongCat;

    std::cout << "Original WrongCat type: " << originalWrongCat.getType() << std::endl;
    std::cout << "Copy WrongCat type: " << copyWrongCat.getType() << std::endl;
    std::cout << "Assigned WrongCat type: " << assignedWrongCat.getType() << std::endl;

    std::cout << "\n=== Testing with references ===" << std::endl;
    Dog myDog;
    Animal& animalRef = myDog;
    animalRef.makeSound(); // should output Dog sound!

    std::cout << "\n=== Testing wrong references ===" << std::endl;
    WrongDog myWrongDog;
    WrongAnimal& wrongRef = myWrongDog;
    wrongRef.makeSound(); // should output WrongAnimal sound!

    std::cout << "\n=== Testing with pointers ===" << std::endl;
    Animal* animalPtr = new Dog();
    animalPtr->makeSound();
    delete animalPtr;

    std::cout << "\n=== Testing wrong pointers ===" << std::endl;
    WrongAnimal* wrongPtr = new WrongDog();
    wrongPtr->makeSound();
    delete wrongPtr;

    std::cout << "\n=== Testing getType after copy/assignment ===" << std::endl;
    Dog dog2;
    std::cout << "Dog2 type: " << dog2.getType() << std::endl;
    
    Dog dog3 = dog2;
    std::cout << "Dog3 type (copy constructed): " << dog3.getType() << std::endl;
    
    Dog dog4;
    dog4 = dog2;
    std::cout << "Dog4 type (assigned): " << dog4.getType() << std::endl;

    std::cout << "\n=== Testing wrong getType after copy/assignment ===" << std::endl;
    WrongDog wrongDog2;
    std::cout << "WrongDog2 type: " << wrongDog2.getType() << std::endl;
    
    WrongDog wrongDog3 = wrongDog2;
    std::cout << "WrongDog3 type (copy constructed): " << wrongDog3.getType() << std::endl;
    
    WrongDog wrongDog4;
    wrongDog4 = wrongDog2;
    std::cout << "WrongDog4 type (assigned): " << wrongDog4.getType() << std::endl;

    std::cout << "\n=== Testing assignment operator with different objects ===" << std::endl;
    Dog dog5;
    Dog dog6;
    dog5 = dog6; // This is safe - different objects
    std::cout << "Dog5 type after assignment: " << dog5.getType() << std::endl;

    WrongDog wrongDog5;
    WrongDog wrongDog6;
    wrongDog5 = wrongDog6;
    std::cout << "WrongDog5 type after assignment: " << wrongDog5.getType() << std::endl;

    return 0;
}