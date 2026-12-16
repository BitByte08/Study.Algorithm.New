#include <iostream>

using namespace std;

int main(void) {
    string s; cin >> s;
    int ISBN_sum = 0;
    int mask_num;
    for (int i = 0; i < 13; i++) {
        if (s[i] == '*') {
            mask_num = (i%2?3:1);
            continue;
        }
        // cout << (i%2?3:1);
        ISBN_sum += (s[i]-'0')*(i%2?3:1);
    }
    for (int i = 0; i < 10; i++) {
        if ((ISBN_sum + i * mask_num) % 10 == 0) {
            cout << i;
            return 0;
        }
    }
}
