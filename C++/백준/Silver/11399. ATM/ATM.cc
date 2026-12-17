#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(void) {
    int n; cin >> n;
    vector<int> v;
    while (n--) {
        int x; cin >> x;
        v.push_back(x);
    }
    sort(v.begin(), v.end());
    for (int i = 1; i < v.size(); i++) {
        v[i] += v[i-1];
    }
    int result = 0;
    for (auto i : v) result += i;
    cout << result;
    return 0;
}