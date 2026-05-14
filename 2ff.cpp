#include <iostream>
#include <string>
using namespace std;

// The function
void sayCongrats(string name) {
    cout << "Congratulations " << name << endl;
}

int main() {
    string name;
    cout << "Enter your name: ";
    cin >> name;
    
    sayCongrats(name); // Calling the function
    return 0;
}