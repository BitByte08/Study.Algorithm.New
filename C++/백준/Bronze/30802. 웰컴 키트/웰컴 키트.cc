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

    int res_t = 0;
    for (auto i : v) {
        res_t += bool(i%t) + int(i/t);
    }

    cout << res_t << '\n';
    cout << n/p << ' ' << n%p;

    return 0;
}