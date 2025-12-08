#include "Animal.h"

string Cheetah::getName() const {
    return "Cheetah";
}

int Cheetah::getSpeed() const {
    return 100;
}

string Antelope::getName() const {
    return "Antelope";
}

int Antelope::getSpeed() const {
    return 80;
}

string Lion::getName() const {
    return "Lion";
}

int Lion::getSpeed() const {
    return 70;
}

string Dog::getName() const {
    return "Dog";
}

int Dog::getSpeed() const {
    return 60;
}

string Human::getName() const {
    return "Human";
}

int Human::getSpeed() const {
    return 30;
}

string Horse::getName() const {
    return "Horse";
}

int Horse::getSpeed() const {
    return 60;
}

void race(Animal* a, Animal* b) {
    cout << "--- Race: " << a->getName() << " vs " << b->getName() << " ---" << endl;
    
    if (a->getSpeed() > b->getSpeed()) {
        cout << "Winner: " << a->getName() << " (" << a->getSpeed() << " km/h)" << endl;
    } else if (a->getSpeed() < b->getSpeed()) {
        cout << "Winner: " << b->getName() << " (" << b->getSpeed() << " km/h)" << endl;
    } else {
        cout << "It's a draw! Both run at " << a->getSpeed() << " km/h" << endl;
    }
    cout << endl;
}