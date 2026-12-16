#include <iostream>
#include <queue>

using namespace std;

int main(void) {
    int n; cin >> n;
    while (n--) {
        int sub_n, target; cin >> sub_n >> target;
        vector<pair<int, int>> v;

        for (int i = 0; i < sub_n; i++) {
            int x; cin >> x;
            v.push_back({i, x});
        }

        for(int cnt = 1; !v.empty(); cnt++) {
            int max_priority = 0, max_idx = 0;
            for (int i = 0; i < v.size(); i++) {
                if (max_priority < v[i].second) {
                    max_priority = v[i].second;
                    max_idx = i;
                }
            }
            for (int i = 0; i < max_idx; i++) {
                v.push_back(v[i]);
            }
            if (v[max_idx].first == target) {
                cout << cnt << '\n';
                v.clear();
                continue;
            }
            v.erase(v.begin(), v.begin()+max_idx+1);
        }
    }
    return 0;
}