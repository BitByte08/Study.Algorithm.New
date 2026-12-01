#include <iostream>
#include <vector>

using namespace std;

int main(void) {
    vector<pair<int, int>> dp;

    dp.push_back({1, 0});
    dp.push_back({0, 1});
    dp.push_back({1, 1});

    for (int i = 3; i <= 40; i++) {
        auto first = dp[i-1];
        auto second = dp[i-2];
        dp.push_back({first.first + second.first, first.second + second.second});
    }

    int n; cin >> n;
    for (int i = 1; i <= n; i++) {
        int x; cin >> x;
        cout << dp[x].first << " " << dp[x].second << '\n';
    }
}