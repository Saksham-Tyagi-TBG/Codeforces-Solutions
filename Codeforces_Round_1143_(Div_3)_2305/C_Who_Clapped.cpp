#include <cmath>
#include <cstdlib>
#include <iostream>
#include <string>
#include <vector>

using namespace std;
using vi = vector<int>;

void solve() {
    int n;
    cin >> n;
    vi a(n);
    for (int &x : a)
        cin >> x;

    if (n == 1) {
        cout << 1 << '\n';
        return;
    }

    for (int i = 0; i < n - 1; ++i) {
        if (abs(a[i] - a[i + 1]) >= 2) {
            cout << -1 << '\n';
            return;
        }
    }

    vector<char> mode(n);
    int ans = 1;
    for (int i = 1; i < n; ++i) {
        if (a[i] > a[i - 1]) {
            mode[i] = 'i';
        } else if (a[i] < a[i - 1]) {
            mode[i] = 'd';
            if (mode[i - 1] == 'i')
                ans++;
        } else {
            mode[i] = 'n';
            ans++;
        }
    }
    cout << ans << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;

    while (t--) {
        solve();
    }
    return 0;
}