#include <iostream>
#include <deque>

using namespace std;

int main() {
    deque<pair<int, int>> d;
    int n; cin >> n;

    for (int i = 1; i <= n; i++) {
        int t; cin >> t;
        d.push_back({t, i});
    }

    while (!d.empty()) {
        auto front = d.front();
        d.pop_front();

        for (int i = 1; i < front.first; i++) {
            d.push_back(d.front());
            d.pop_front();
        }
        for (int i = 0; i > front.first; i--) {
            d.push_front(d.back());
            d.pop_back();
        }
        cout << front.second << ' ';
    }

    return 0;
}