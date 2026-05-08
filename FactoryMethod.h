#pragma once

#include <iostream>
#include <memory>
#include <string>

class Animal {

public:

    virtual void sound() = 0;

    virtual ~Animal() {}
};

class Dog : public Animal {

public:

    void sound() override;
};

class Cat : public Animal {

public:

    void sound() override;
};

class AnimalFactory {

public:

    static std::unique_ptr<Animal>
        createAnimal(const std::string& type);
};