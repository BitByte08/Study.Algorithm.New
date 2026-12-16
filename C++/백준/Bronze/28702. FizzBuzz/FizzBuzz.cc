#include <iostream>

using namespace std;

int main(void) {
    string a, b, c; cin >> a >> b >> c;
    int target = 0;
    if (!(a == "Fizz" || a == "Buzz" || a == "FizzBuzz")) {
        target = stoi(a)+3;
    }
    if (!(b == "Fizz" || b == "Buzz" || b == "FizzBuzz")) {
        target = stoi(b)+2;
    }
    if (!(c == "Fizz" || c == "Buzz" || c == "FizzBuzz")){
        target = stoi(c)+1;
    }
    if (target%3) {
        if (target%5) {
            cout << target;
        } else {
            cout << "Buzz";
        }
    } else {
        cout << "Fizz";
        if (!(target%5)) {
            cout << "Buzz";
        }
    }
    return 0;
}