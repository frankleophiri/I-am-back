#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>

using namespace std;

void factors(int dividend) {
    int divisor = 1;
    while(divisor <= dividend) {
        if(dividend % divisor == 0) {
            cout << divisor << " is a factor of " << dividend << endl;
        }
        else {
            cout << divisor << " is not a factor of " << dividend << endl;
        }
        divisor++;
        cout << endl;
    }
    cout << endl << "There are " << endl;
}

int main() {
    int number;
    cout << "Enter your dividend" << endl;
    cin >> number;

    factors(number);
    cout << "Thank you, go and sleep now.";
}