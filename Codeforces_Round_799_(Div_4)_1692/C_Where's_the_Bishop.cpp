#include <bits/stdc++.h>
using namespace std;

void solve() {
    vector<pair<int, int>> twoPoints(2);

    vector<vector<char>> grid(9, vector<char>(9));
    for (int i = 1; i <= 8; ++i) {
        for (int j = 1; j <= 8; ++j) {
            cin >> grid[i][j];
        }
    }

    for (int i = 1; i <= 8; ++i) {
        int dot = 0;
        int hash = 0;
        for (int j = 1; j <= 8; ++j) {
            (grid[i][j] == '.') ? dot++ : hash++;
        }
        if (hash == 2) {
            // answer can be found just by this info
            int cnt = 0;
            for (int k = 1; k <= 8; ++k) {
                if (grid[i][k] == '#') {
                    twoPoints[cnt] = {i, k};
                    cnt++;
                }
            }
            int x1 = twoPoints[0].second;
            int y1 = i;
            int x2 = twoPoints[1].second;
            int y2 = i;

            cout << i + (x2 - x1 - 2) / 2 + 1 << " " << (x1 + x2) / 2 << '\n';
            return;
        }
    }
}

int main() {
    int t = 1;
    cin >> t;
    while (t--)
        solve();
    return 0;
}
