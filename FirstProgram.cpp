#include <iostream>
using namespace std;

int main() { // primarily named method.
    cout << "First text!\n";
    cout << "second text!" << endl;
    int firstVar = 0; // variable name is a unique identifier
    const int secondVar = 1; // Scope check
    cin >> firstVar; // input (goes TOWARDS firstVar)
    cout << firstVar << "first text"; // concatenation 
    return 0; // program ended
    
}