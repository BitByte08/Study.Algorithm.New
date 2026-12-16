#include <iostream>
#include <vector>

using namespace std;

string WB = "WBWBWBWB";
string BW = "BWBWBWBW";

int main(void) {
    int n, m; cin >> n >> m;
    vector<string> v;

    for (int i = 0; i < n; i++) {
        string x; cin >> x;
        v.push_back(x);
    }

    int result = __INT_MAX__;

    for (int i = 0; i <= n - 8; i++) {
        for (int j = 0; j <= m - 8; j++) {
            int result_WB = 0;
            int result_BW = 0;
            bool togle = false;
            for (int k = 0; k < 8; k++) {
                for (int l = 0; l < 8; l++) {
                    if (togle) {
                        result_WB += v[k+i][l+j] != WB[l];
                        result_BW += v[k+i][l+j] != BW[l];
                    } else {
                        result_BW += v[k+i][l+j] != WB[l];
                        result_WB += v[k+i][l+j] != BW[l];
                    }
                }
                togle = !togle;
            }
            result = min(result,min(result_BW, result_WB));
        }
    }
    cout << result;
    return 0;
}