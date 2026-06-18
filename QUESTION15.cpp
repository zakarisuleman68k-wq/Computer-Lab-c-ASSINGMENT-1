#include <iostream>
using namespace std;

int main() {
    float a, b;
    cout << "Enter two floating-point numbers: ";
    cin >> a >> b;
    float max_val = (a > b) ? a : b;
    cout << "Larger float is: " << max_val << endl;
    return 0;
}