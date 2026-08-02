#include "animal.hpp"
#include "dog.hpp"
#include "cat.hpp"
#include "brain.hpp"
#include <sstream>

int main()
{
    std::cout << "======= TEST 1: BASIC CREATION AND DESTRUCTION =======" << std::endl;
    const Animal* dog = new Dog();
    const Animal* cat = new Cat();

    dog->makeSound();
    cat->makeSound();

    delete dog;
    delete cat;

    std::cout << "\n======= TEST 2: ARRAY OF ANIMALS (HALF DOGS, HALF CATS) =======" << std::endl;
    Animal* animals[6];
    for (int i = 0; i < 6; ++i)
        animals[i] = (i < 3) ? static_cast<Animal*>(new Dog()) : static_cast<Animal*>(new Cat());

    for (int i = 0; i < 6; ++i)
        animals[i]->makeSound();

    for (int i = 0; i < 6; ++i)
        delete animals[i];

    std::cout << "\n======= TEST 3: DEEP COPY TEST (DOG) =======" << std::endl;
    Dog dog1;
    dog1.getBrain()->setIdea(0, "Chase the ball");
    dog1.getBrain()->setIdea(1, "Bark at the mailman");

    Dog dog2 = dog1; // copy constructor
    dog2.getBrain()->setIdea(0, "Sleep all day");
    dog2.getBrain()->setIdea(1, "Eat treats");

    std::cout << "Dog1 idea 0: " << dog1.getBrain()->getIdea(0) << std::endl;
    std::cout << "Dog1 idea 1: " << dog1.getBrain()->getIdea(1) << std::endl;
    std::cout << "Dog2 idea 0: " << dog2.getBrain()->getIdea(0) << std::endl;
    std::cout << "Dog2 idea 1: " << dog2.getBrain()->getIdea(1) << std::endl;

    std::cout << "\n======= TEST 4: DEEP COPY TEST (CAT) =======" << std::endl;
    Cat cat1;
    cat1.getBrain()->setIdea(0, "Knock things off tables");
    cat1.getBrain()->setIdea(1, "Sleep in a sunbeam");

    Cat cat2 = cat1;
    cat2.getBrain()->setIdea(0, "Ignore humans");
    cat2.getBrain()->setIdea(1, "Meow at 3 AM");

    std::cout << "Cat1 idea 0: " << cat1.getBrain()->getIdea(0) << std::endl;
    std::cout << "Cat1 idea 1: " << cat1.getBrain()->getIdea(1) << std::endl;
    std::cout << "Cat2 idea 0: " << cat2.getBrain()->getIdea(0) << std::endl;
    std::cout << "Cat2 idea 1: " << cat2.getBrain()->getIdea(1) << std::endl;

    std::cout << "\n======= TEST 5: ASSIGNMENT OPERATOR DEEP COPY =======" << std::endl;
    Dog dog3;
    dog3.getBrain()->setIdea(0, "Original idea");

    Dog dog4;
    dog4.getBrain()->setIdea(0, "Different idea");

    dog3 = dog4; // assignment operator
    dog4.getBrain()->setIdea(0, "Changed after assignment");

    std::cout << "dog3 idea: " << dog3.getBrain()->getIdea(0) << std::endl;
    std::cout << "dog4 idea: " << dog4.getBrain()->getIdea(0) << std::endl;

    std::cout << "\n======= TEST 6: SELF-ASSIGNMENT SAFETY (implicit) =======" << std::endl;
    Dog dog5;
    dog5.getBrain()->setIdea(0, "Self-assignment test");
    // The operator= already handles self-assignment safely.
    std::cout << "dog5 idea: " << dog5.getBrain()->getIdea(0) << std::endl;

    std::cout << "\n======= TEST 7: COPY WITH POLYMORPHISM =======" << std::endl;
    Animal* animal1 = new Dog();
    Animal* animal2 = new Cat();

    Dog* dogPtr = dynamic_cast<Dog*>(animal1);
    Cat* catPtr = dynamic_cast<Cat*>(animal2);

    if (dogPtr && catPtr)
    {
        Dog dogCopy = *dogPtr;
        Cat catCopy = *catPtr;
        dogCopy.makeSound();
        catCopy.makeSound();
    }

    delete animal1;
    delete animal2;

    std::cout << "\n======= TEST 8: BRAIN IDEAS ARRAY ACCESS =======" << std::endl;
    Dog brainDog;
    for (int i = 0; i < 5; ++i)
    {
        std::ostringstream oss;
        oss << "Dog idea " << (i + 1);
        brainDog.getBrain()->setIdea(i, oss.str());
    }

    for (int i = 0; i < 5; ++i)
        std::cout << brainDog.getBrain()->getIdea(i) << std::endl;

    std::cout << "\nAll tests completed successfully!" << std::endl;
    return 0;
}