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

const int N = 200005;

vector<ll> sieve(N, true);

void solve() {
    // my logic: 1*2, 2*3, 3*5, 5*7, ...

    ll n;
    cin >> n;
    ll cnt = 1;
    cout << 2 << " ";
    ll prev = 2;
    ll l = 3;
    while (cnt < n) {
        if (sieve[l]) {
            cout << prev * l << " ";
            prev = l;
            cnt++;
        }
        l++;
    }
    cout << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    sieve[0] = false;
    sieve[1] = false;

    for (int i = 2; i * i <= N; ++i) {
        if (sieve[i]) {
            for (int j = i * i; j <= N; j += i) {
                sieve[j] = false;
            }
        }
    }

    int t = 1;
    cin >> t;

    while (t--)
        solve();
    return 0;
}