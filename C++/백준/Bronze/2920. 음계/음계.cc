#include <iostream>

using namespace std;

int main(void) {
    int n; cin >> n;
    bool mixed = false;
    bool dir = false;
    if (n == 1) {
        dir = true;
        for (int i = 2; i <= 8; i++) {
            int x; cin >> x;
            if (x != i) mixed = true;
        }
    }
    else if (n == 8) {
        for (int i = 7; i > 0; i--) {
            int x; cin >> x;
            if (x != i) mixed = true;
        }
    }
    else
        mixed = true;
    
    
    if (mixed) cout << "mixed";
    else if (dir) cout << "ascending";
    else cout << "descending";

    return 0;
}