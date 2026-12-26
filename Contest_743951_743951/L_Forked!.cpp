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

void solve() {
    int a, b;
    int xk, yk;
    int xq, yq;
    cin >> a >> b;
    cin >> xk >> yk;
    cin >> xq >> yq;

    map<pair<int, int>, bool> knight;

    vector<pair<int, int>> kpos = {
        {xk + a, yk + b}, {xk + a, yk - b}, {xk - a, yk + b}, {xk - a, yk - b},
        {xk + b, yk + a}, {xk + b, yk - a}, {xk - b, yk + a}, {xk - b, yk - a},
    };

    vector<pair<int, int>> qpos = {
        {xq + a, yq + b}, {xq + a, yq - b}, {xq - a, yq + b}, {xq - a, yq - b},
        {xq + b, yq + a}, {xq + b, yq - a}, {xq - b, yq + a}, {xq - b, yq - a},
    };

    for (auto &p : kpos) {
        knight[p] = true;
    }
    int ans = 0;
    for (auto &p : qpos) {
        if (knight[p] == true) {
            ans++;
        }
    }
    cout << ((a == b) ? ans / 2 : ans);
    cout << '\n';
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