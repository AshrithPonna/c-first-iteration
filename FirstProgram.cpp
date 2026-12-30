#include <iostream>
#include <iomanip>
using namespace std;

int main() { // primarily named method.
    cout << "First text!\n";
    cout << "second text!" << endl;
    int firstVar = 123; // variable name is a unique identifier
    const int secondVar = 4e10; // Scope check
    cin >> firstVar; // input (goes TOWARDS firstVar)
    cout << firstVar << setprecision(1) << "first text"; // concatenation (ignored ints)
    return 0; // program endedhi

    
}