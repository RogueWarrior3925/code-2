#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double north = 30.0;
    double east = 16.0;

    // Hypotenuse = sqrt(north² + east²)
    double hypotenuse = sqrt(pow(north, 2) + pow(east, 2));

    cout << "The drone's path is: " << hypotenuse << " meters" << endl;

    return 0;
}
