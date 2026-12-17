#include <iostream>
#include <unordered_map>

using namespace std;

int main(void) {
    unordered_map<string, int> hashmap;
    int n; cin >> n;
    while (n--) {
        string s; cin >> s;
        int x; cin >> x;
        hashmap[s] += x;
    }

    for (auto i : hashmap) {
        if (i.second == 5) {
            cout << "YES";
            return 0;
        }
    }
    
    cout << "NO";
    return 0;
}