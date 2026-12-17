#include <iostream>
#include <vector>

using namespace std;

int main(void) {
    int n; cin >> n;

    vector<long> v;

    v.push_back(1);

    for (int i = 1; i <= n; i++) {
        v.push_back((v[i-1]*31)%1234567891);
    }

    string s; cin >> s;

    long hash = 0;
    for (int i = 0; i < n; i++) {
        hash += (s[i]-'a'+1)*v[i];
        hash%=1234567891;
    }
    cout << hash;
    return 0;
}