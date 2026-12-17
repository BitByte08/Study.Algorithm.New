#include <iostream>
#include <vector>

using namespace std;

int main(void) {
    int n; cin >> n;
    vector<int> v(n+1, 0);
    for (int i = 1; i <= n; i++) cin >> v[i];
    
    vector<int> dp = {0, v[1], v[1] + v[2]};
    for (int i = 3; i <= n; i++) {
        dp.push_back(
                max(dp[i-2] + v[i], // ? X O
                    dp[i-3] + v[i-1] + v[i] // ? X O O
                )
        );
    }

    // for (auto i : dp) cout << i << ' ';
    // cout << '\n';
    cout << dp.back();
    return 0;
}