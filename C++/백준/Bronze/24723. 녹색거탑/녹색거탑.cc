#include <iostream>

using namespace std;

int main(void) {
    int n; cin >> n;
    int result = 2;
    while(--n) result*=2;
    cout << result;
    return 0;
}