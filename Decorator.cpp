#include "Decorator.h"

#include <iostream>

using namespace std;

function<void()>
decorator(function<void()> func) {

    return [func]() {

        cout << "=== Before function ==="
            << endl;

        func();

        cout << "=== After function ==="
            << endl;
        };
}