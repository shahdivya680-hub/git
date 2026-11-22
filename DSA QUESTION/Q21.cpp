
#include <iostream>
using namespace std;

int add(int a, int b) {
    return a + b;
}

float add(float a, float b) {
    return a + b;
}
float add(int a, float b) {
    return a + b;
}

int main() {
    int intNum1, intNum2;
    float floatNum1, floatNum2;

    // Input for integers
    cout << "Enter two integers: ";
    cin >> intNum1 >> intNum2;
    cout << "Sum of integers: " << add(intNum1, intNum2) << endl;

    // Input for floats
    cout << "Enter two floating-point numbers: ";
    cin >> floatNum1 >> floatNum2;
    cout << "Sum of floats: " << add(floatNum1, floatNum2) << endl;

    return 0;
}

