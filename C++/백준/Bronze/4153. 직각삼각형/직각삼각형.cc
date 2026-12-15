#include <iostream>

using namespace std;

int main() {
    for (;;) {
        int x, y, z; cin >> x >> y >> z;
        x *= x;
        y *= y;
        z *= z;
        if (x == y && y == z && z == 0) {
            return 0;
        }
        int max_size = max(x, max(y, z));
        if (max_size == x+y+z-max_size) {
            cout << "right\n";
        } else {
            cout << "wrong\n";
        }
    }
}