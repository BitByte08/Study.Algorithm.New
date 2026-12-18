#include <iostream>

using namespace std;

int main() {
    string s; cin >> s;
    if (s == "F") {
        cout << "0.0";
        return 0;
    }
    double result = 0.0;
    result += 'E' - s[0];
    result += s[1]=='+'?0.3:s[1]=='-'?-0.3:0;

    printf("%.1f", result);
    return 0;
}