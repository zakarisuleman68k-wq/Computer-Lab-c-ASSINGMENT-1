#include <iostream>

int main() {
    int num1, num2;
    
    // 1. Take two integer values from the user
    std::cout << "Enter the first integer: ";
    std::cin >> num1;
    
    std::cout << "Enter the second integer: ";
    std::cin >> num2;
    
    // 2. Calculate using appropriate operators
    int sum = num1 + num2;
    int difference = num1 - num2;
    int product = num1 * num2;
    
    // Convert to double to allow decimal results for the quotient
    double quotient = static_cast<double>(num1) / num2; 
    
    // 3. Print the results
    std::cout << "\n--- Results ---" << std::endl;
    std::cout << "Sum (+): " << sum << std::endl;
    std::cout << "Difference (-): " << difference << std::endl;
    std::cout << "Product (*): " << product << std::endl;
    
    // Handle potential division by zero safely
    if (num2 != 0) {
        std::cout << "Quotient (/): " << quotient << std::endl;
    } else {
        std::cout << "Quotient (/): Error (Cannot divide by zero!)" << std::endl;
    }
    
    return 0;
}