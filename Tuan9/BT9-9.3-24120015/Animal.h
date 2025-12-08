#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Animal {
public:
    virtual string getName() const = 0;
    virtual int getSpeed() const = 0;
    virtual ~Animal() {}
};

class Cheetah : public Animal {
public:
    string getName() const override;
    int getSpeed() const override;
};

class Antelope : public Animal {
public:
    string getName() const override;
    int getSpeed() const override;
};

class Lion : public Animal {
public:
    string getName() const override;
    int getSpeed() const override;
};

class Dog : public Animal {
public:
    string getName() const override;
    int getSpeed() const override;
};

class Human : public Animal {
public:
    string getName() const override;
    int getSpeed() const override;
};

class Horse : public Animal {
public:
    string getName() const override;
    int getSpeed() const override;
};

void race(Animal* a, Animal* b);