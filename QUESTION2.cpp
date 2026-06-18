#include <iostream>
using namespace std;

int main() {
    double radius, pi = 3.14159;
    cout << "Enter radius: ";
    cin >> radius;
    double area = pi * (radius * radius); 
    cout << "Area: " << area << endl;
    return 0;
}