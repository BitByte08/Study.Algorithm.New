#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m; cin >> n >> m;
    vector<int> v;
    v.push_back(0);
    for (int i = 1; i <= n; i++) {
        int x; cin >> x;
        v.push_back(x + v[i-1]);
    }
    for (int i = 0; i < m; i++) {
        int x, y; cin >> x >> y;
        cout << v[y] - v[x-1] << '\n';
    }
}