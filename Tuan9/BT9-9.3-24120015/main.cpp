#include "Animal.h"

int main() {

    Animal * c = new Cheetah();
    Animal * h = new Human();

    race(c, h);

    delete c;
    delete h;

    return 0;
}