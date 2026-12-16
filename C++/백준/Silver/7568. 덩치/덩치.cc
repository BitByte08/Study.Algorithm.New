#include <iostream>
#include <vector>

using namespace std;

int main(void) {
    vector<pair<int, int>> v;

    int n; cin >> n;

    for (int i = 0; i < n; i++) {
        int x, y; cin >> x >> y;
        v.push_back({x, y});
    }

    for (int i = 0; i < n; i++) {
        int rank = 1;
        auto &a = v[i];
        for (int j = 0; j < n; j++) {
            if (i == j) continue;

            auto &b = v[j];

            if ((a.first < b.first) && (a.second < b.second)) {
                rank++;
            }
        }
        cout << rank << ' ';
    }

    return 0;
}