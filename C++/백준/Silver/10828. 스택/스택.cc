#include <iostream>
#include <stack>

// push X: 정수 X를 스택에 넣는 연산이다.
// pop: 스택에서 가장 위에 있는 정수를 빼고, 그 수를 출력한다. 만약 스택에 들어있는 정수가 없는 경우에는 -1을 출력한다.
// size: 스택에 들어있는 정수의 개수를 출력한다.
// empty: 스택이 비어있으면 1, 아니면 0을 출력한다.
// top: 스택의 가장 위에 있는 정수를 출력한다. 만약 스택에 들어있는 정수가 없는 경우에는 -1을 출력한다.

using namespace std;

int main(void) {
    int n; cin >> n;
    stack<int> s;
    
    while(n--) {
        string cmd; cin >> cmd;
        if(cmd == "push") {
                int x; cin >> x;
                s.push(x);
        } else if (cmd == "pop") {
                if (s.empty()) cout << -1 << '\n';
                else {
                    cout << s.top() << '\n';
                    s.pop();
                }
        } else if (cmd == "size") {
                cout << s.size() << '\n';
        } else if (cmd == "empty") {
                cout << s.empty() << '\n';
        } else if (cmd == "top") {
                if (s.empty()) cout << -1 << '\n';
                else cout << s.top() << '\n';
        }
    }
    return 0;
}