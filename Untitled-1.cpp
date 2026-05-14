#include <iostream>
using namespace std;

// The recursive function
int fibonacci(int n) {
    if (n <= 1) {
        return n; // Base case
    }
    return fibonacci(n - 1) + fibonacci(n - 2); // Recursive call
}

int main() {
    int n = 7; // Example: calculating the 7th Fibonacci number
    cout << "Fibonacci number at position " << n << " is: " << fibonacci(n) << endl;
    
    return 0;
}