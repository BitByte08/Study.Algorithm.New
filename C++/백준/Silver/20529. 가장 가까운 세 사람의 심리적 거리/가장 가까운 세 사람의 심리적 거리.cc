#include <iostream>
#include <vector>

using namespace std;

int d(string &a, string &b) {
    int dist = 0;

    for (int i = 0; i < 4; i++) {
        dist += a[i]!=b[i];
    }

    return dist;
}

int main(void) {
    int n; cin >> n;
    while (n--) {
        vector<string> v;
        int t; cin >> t;
        for (int i = 0; i < t; i++) {
            string x; cin >> x;
            v.push_back(x);
        }

        int result = __INT_MAX__;

        if (t >= 48) {
            cout << 0 << '\n';
            continue;
        }

        for(int i = 0; i < t-2; i++) {
            for (int j = i+1; j < t-1; j++) {
                for (int k = j+1; k < t; k++) {
                    int temp = d(v[i], v[j]) + d(v[j], v[k]) + d(v[k], v[i]);
                    result = min(temp, result);
                }
            }
        }
        cout << result << '\n';
    }
    return 0;
}