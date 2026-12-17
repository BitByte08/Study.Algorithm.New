#include <iostream>

using namespace std;

pair<bool, int> palindrome(string &s, int l, int r, int count = 1) {
    if (l >= r) return {true, count};
    else if (s[l] != s[r]) return {false, count};
    else return palindrome(s, l+1, r-1, count+1);
}

int main(void) {
    int n; cin >> n;
    while (n--) {
        string x; cin >> x;
        auto result = palindrome(x, 0, x.size()-1);
        cout << result.first << ' ' << result.second << '\n';
    }
    return 0;
}