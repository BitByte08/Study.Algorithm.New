#include <iostream>
#include <vector>

using namespace std;

int main() {
    vector<int> answer(10, 0);
    int a, b, c; cin >> a >> b >> c;
    int x = a * b * c;

    while (x) {
        answer[x%10]++;
        x /= 10;
    }

    for (int i: answer) {
        cout << i << '\n';
    }
    return 0;
}