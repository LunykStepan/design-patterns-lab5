#include "ExecuteAround.h"

#include <iostream>

using namespace std;

void executeAround(
    const string& filename,
    function<void(ofstream&)> action
) {

    ofstream file(filename);

    cout << "Opening file..."
        << endl;

    if (file.is_open()) {

        action(file);

        file.close();

        cout << "Closing file..."
            << endl;
    }
}