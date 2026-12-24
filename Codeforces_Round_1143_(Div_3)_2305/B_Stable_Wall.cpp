#include <algorithm>
#include <bitset>
#include <cassert>
#include <cctype>
#include <climits>
#include <cmath>
#include <deque>
#include <functional>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <set>
#include <stack>
#include <string>
#include <tuple>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

using namespace std;

using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
using vpii = vector<pii>;
using vpll = vector<pll>;

#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

// Read vector
template <typename T> void read(vector<T> &a, int n) {
    a.resize(n);
    for (auto &x : a)
        cin >> x;
}

bool custom(pair<string, int> a, pair<string, int> b) {
    return a.second < b.second;
}

void solve() {
    // n rows and m columns
    int n, m;
    cin >> n >> m;
    vector<pair<string, int>> mp(n);
    vector<string> strs(n);
    for (int i = 0; i < n; ++i) {
        cin >> strs[i];
        mp[i] = {strs[i], count(all(strs[i]), '#')};
    }

    if (n == 1 || m == 1) {
        cout << "YES\n";
        return;
    }

    sort(all(mp), custom);

    map<int, bool> idx;
    for (int i = 0; i < m; ++i) {
        idx[i] = false;
        if ((mp[0].first)[i] == '#') {
            idx[i] = true;
        }
    }

    for (int i = 1; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if ((mp[i].first)[j] == '.') {
                if (idx[j]) {
                    cout << "NO\n";
                    return;
                }
            } else {
                idx[j] = true;
            }
        }
        for (int k = 0; k < m; ++k) {
            idx[k] = false;
            if ((mp[i].first)[k] == '#') {
                idx[k] = true;
            }
        }
    }
    cout << "YES\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;

    while (t--)
        solve();
    return 0;
}