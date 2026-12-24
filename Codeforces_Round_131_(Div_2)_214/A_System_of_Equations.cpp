#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    unordered_map<int, int> root;
    vector<bool> squares(1001, false);
    for (int i = 0; i * i <= 1000; ++i) {
        squares[i * i] = true;
        root[i * i] = i;
    }

    int cnt = 0;

    for (int b = 0; b <= n; b++) {
        if (squares[n - b]) {
            int a = root[n - b];
            if (a + b * b == m) {
                cnt++;
            }
        }
    }

    cout << cnt;
    return 0;
}