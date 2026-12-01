#include <iostream>

using namespace std;

class Deque {
private:
    int *data;
    int front;
    int back;
public:
    Deque() : data(new int[2000002]), front(1000001), back(1000001) {}
    ~Deque() {
        delete[] data;
    }

    void push_front(int n) {
        data[front--] = n;
    }
    void push_back(int n) {
        data[++back] = n;
    }
    void pop_front() {
        if (front == back) {
            cout << -1 << '\n';
        } else {
            cout << data[++front] << '\n';
        }
    }
    void pop_back() {
        if (back == front) {
            cout << -1 << '\n';
        } else {
            cout << data[back--] << '\n';
        }
    }
    void size() {
        cout << back - front << '\n';
    }
    void empty() {
        cout << (back == front) << '\n';
    }
    void print_front() {
        if (front == back) {
            cout << -1 << '\n';
        } else {
            cout << data[front + 1] << '\n';
        }
    }
    void print_back() {
        if (back == front) {
            cout << -1 << '\n';
        } else {
            cout << data[back] << '\n';
        }
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    Deque d;

    int n; cin >> n;
    while (n--) {
        int cmd; cin >> cmd;
        switch (cmd) {
            case 1:
                {
                    int param; cin >> param;
                    d.push_front(param);
                }
                break;
            case 2:
                {
                    int param; cin >> param;
                    d.push_back(param);
                }
                break;
            case 3:
                d.pop_front();
                break;
            case 4:
                d.pop_back();
                break;
            case 5:
                d.size();
                break;
            case 6:
                d.empty();
                break;
            case 7:
                d.print_front();
                break;
            case 8:
                d.print_back();
                break;
        }
    }
    return 0;
}