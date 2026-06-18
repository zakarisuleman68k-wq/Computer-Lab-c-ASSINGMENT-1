#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two integers: ";
    cin >> a >> b;
    int max_val = (a > b) ? a : b;
    cout << "Larger value is: " << max_val << endl;
    return 0;
}