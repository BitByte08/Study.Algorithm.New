#include <iostream>
#include <queue>
#include <vector>

using namespace std;

int main() {
    int n, k; cin >> n >> k;
    queue<int> q;
    for (int i = 1; i <= n; i++) {q.push(i);}

    vector<int> result;
    while (!q.empty()) {
        static int cnt = 0;
        cnt++;
        if (cnt == k) {
            result.push_back(q.front());
            q.pop();
            cnt = 0;
        } else {
            q.push(q.front());
            q.pop();
        }
    }

    cout << '<';
    cout << result[0];
    for (int i = 1; i < n; i++) {
        cout << ", " << result[i];
    }
    cout << '>';
    return 0;
}