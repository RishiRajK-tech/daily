#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double num, result;

    cout << "Enter a number: ";
    cin >> num;

    if (num > 0) {
        result = log(num);

        cout << "Natural logarithm (ln) = " << result << endl;
        cout << "Log base 10 = " << log10(num) << endl;
    }
    else {
        cout << "Please enter a positive number.";
    }

    return 0;
}
