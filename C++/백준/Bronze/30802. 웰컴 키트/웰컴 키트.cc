#include <iostream>
#include <vector>

using namespace std;

int main(void) {
    int n; cin >> n;
    vector<int> v;
    for (int i = 0; i < 6; i++) {
        int x; cin >> x;
        v.push_back(x);
    }

    int t, p; cin >> t >> p;

    int result = 0;
    for (auto i : v) {
        result += i/t + (bool)(i%t);
    }

    cout << result << '\n' << n / p << ' ' << n % p;
    return 0;
}