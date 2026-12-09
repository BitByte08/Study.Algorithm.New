#include <iostream>

using namespace std;

int main(void) {
    while(true) {
        string s; cin >> s;
        if (s == "0") break;
        bool answer = true;
        for(int i=0; i<s.size()/2; i++) {
            if (s[i] != s[s.size() - i - 1]) { 
                answer = false;
                break;
            }
        }
        
        cout << (answer?"yes\n":"no\n");
    }
    return 0;
}