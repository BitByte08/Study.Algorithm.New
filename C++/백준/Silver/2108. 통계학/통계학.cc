#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;

int main(void) {
    int n; cin >> n;
    vector<int> v;

    int sum = 0;
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        v.push_back(x);
        sum += x;
    }

    cout << int(round(double(sum) / double(n))) << '\n';

    sort(v.begin(), v.end());

    cout << v[n/2] << '\n';

    vector<pair<int, int>> v2;
    for (int i = 0; i < n;) {
        int temp = 0;
        for (int j = i; j < n && v[i]==v[j]; j++) temp++;
        v2.push_back({temp, v[i]});
        i+=temp;
    }

    sort(v2.begin(), v2.end(), [](pair<int, int> &a, pair<int, int> &b) {
        if (a.first != b.first) {
            return a.first > b.first;
        }
        return a.second < b.second;
    });


    if (v2.size() != 1 && v2[0].first == v2[1].first) {
        cout << v2[1].second << '\n';
    } else {
        cout << v2.front().second << '\n';
    }

    cout << v.back() - v.front();
    return 0;
}