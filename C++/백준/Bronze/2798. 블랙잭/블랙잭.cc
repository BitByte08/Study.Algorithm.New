#include <iostream>
#include <vector>

using namespace std;

int main(void) {
    int n, m; cin >> n >> m;
    int result = 0;
    
    vector<int> v;
    
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        v.push_back(x);
    }
    
    for (int i = 0; i < n-2; i++) {
        for (int j = i+1; j < n-1; j++) {
            for (int k = j+1; k < n; k++) {
                int temp = v[i]+v[j]+v[k];
                if (temp > m) continue;
                if (temp < result) continue;
                result = temp;
            }
        }
    }
    
    cout << result;
    
    return 0;
}