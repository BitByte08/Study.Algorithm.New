#include <iostream>
#include <unordered_map>

using namespace std;

int main(void) {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    unordered_map<int, int> hashmap;
    int n; cin >> n;
    for(int i = 0; i < n; i++) {
        int x; cin >> x;
        hashmap[x]++;
    }
    int m; cin >> m;
    for(int j = 0; j < m; j++) {
        int x; cin >> x;
        cout << hashmap[x] << ' ';
    }

    return 0;
}