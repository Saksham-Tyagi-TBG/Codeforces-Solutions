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

const int N = 1005;

vector<bool> satisfy(N, false);

int f(int n) {
    int sum = 0;
    while (n > 0) {
        int d = n % 10;
        sum += d * d;
        n /= 10;
    }
    return sum;
}

void solve() {
    int n;
    cin >> n;
    vi a(n);
    int cnt = 0;
    for (auto &x : a) {
        cin >> x;
    }
    for (int i = 0; i < 1000; ++i) {
        for (auto &x : a) {
            x = f(x);
        }
    }

    map<int, int> mp;

    for (auto &x : a) {
        mp[x]++;
    }
    ll pairs = 0;
    for (auto &p : mp) {
        int f = p.second;
        pairs += f * (f - 1) / 2;
    }

    cout << pairs << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    // int max_moves = 0;
    // int num = 0;
    // int temp = 0;
    // for (int i = 1; i <= N; ++i) {
    //     int k = i;
    //     temp = 0;
    //     while (satisfy[k] != true) {
    //         temp++;
    //         if (k < 10) {
    //             if (k == 1 || k == 7) {
    //                 satisfy[i] = true;
    //             }
    //             break;
    //         }
    //         k = f(k);
    //         if (satisfy[k]) {
    //             satisfy[i] = true;
    //         }
    //     }
    //     if (temp > max_moves)
    //         num = i;
    //     max_moves = max(max_moves, temp);
    // }

    int t = 1;
    cin >> t;

    while (t--)
        solve();
    return 0;
}