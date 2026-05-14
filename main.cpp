#include <iostream>
using namespace std;

// The function
float addFour(float a, float b, float c, float d) {
    return a + b + c + d;
}

int main() {
    float n1 = 1.5, n2 = 2.5, n3 = 3.5, n4 = 4.5;
    
    float result = addFour(n1, n2, n3, n4); // Calling the function
    cout << "The sum is: " << result << endl;
    
    return 0;
}