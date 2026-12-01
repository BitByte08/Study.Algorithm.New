#include <iostream>
#include <queue>
#include <deque>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    // vector<deque<int>> queuestack(n);
    vector<int> dir;
    deque<int> queuestack;

    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        dir.push_back(x);
    }

    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        if (!dir[i]) queuestack.push_back(x);
    }

    int m; cin >> m;

    while (m--) {
        int x; cin >> x;
        queuestack.push_front(x);
        cout << queuestack.back() << ' ';
        queuestack.pop_back();
    }

    // for (int i = 0; i < m; i++) {
    //     int x; cin >> x;
    //     for (int j = 0; j < n; j++) {
    //         if (dir[j]) {
    //             // queuestack[j].push_back(x);
    //             // x = queuestack[j].back();
    //             // queuestack[j].pop_back();
    //             // cout << queuestack[j].back() << ' ';
    //         } else {
    //             queuestack[j].push_back(x);
    //             x = queuestack[j].front();
    //             queuestack[j].pop_front();
    //             // cout << queuestack[j].front() << ' ';
    //         }
    //     }
    //     // cout << ": " << x << endl;
    //     cout << x << ' ';
    // }

    return 0;
}