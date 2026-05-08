#include "FactoryMethod.h"

using namespace std;

void Dog::sound() {

    cout << "Dog says: Woof!" << endl;
}

void Cat::sound() {

    cout << "Cat says: Meow!" << endl;
}

unique_ptr<Animal>
AnimalFactory::createAnimal(const string& type) {

    if (type == "dog")
        return make_unique<Dog>();

    if (type == "cat")
        return make_unique<Cat>();

    return nullptr;
}