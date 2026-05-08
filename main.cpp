#include <iostream>
#include "Strategy.h"
#include "FactoryMethod.h"
#include "Decorator.h"
#include "ExecuteAround.h"

using namespace std;

int main() {

    cout << "===== STRATEGY ====="
        << endl;

    StrategyContext context;

    context.setStrategy([](int a, int b) {

        return a + b;
        });

    cout << "Addition: "
        << context.execute(5, 3)
        << endl;

    context.setStrategy([](int a, int b) {

        return a * b;
        });

    cout << "Multiplication: "
        << context.execute(5, 3)
        << endl;

    cout << endl;
    cout << "===== FACTORY METHOD ====="
        << endl;

    auto dog =
        AnimalFactory::createAnimal("dog");

    dog->sound();

    auto cat =
        AnimalFactory::createAnimal("cat");

    cat->sound();

    cout << endl;
    cout << "===== DECORATOR ====="
        << endl;

    function<void()> hello = []() {

        cout << "Hello from function!"
            << endl;
        };

    auto decoratedHello =
        decorator(hello);

    decoratedHello();


    cout << endl;
    cout << "===== EXECUTE AROUND ====="
        << endl;

    executeAround(

        "test.txt",

        [](ofstream& file) {

            file
                << "Hello from Execute Around pattern!"
                << endl;

            cout << "Writing to file..."
                << endl;
        }
    );

    return 0;
}