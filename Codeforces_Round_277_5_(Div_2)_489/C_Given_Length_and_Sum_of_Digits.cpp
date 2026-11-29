#include <bits/stdc++.h>
using namespace std;

// Type Aliases
using ll = long long;
using ull = unsigned long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
using vpii = vector<pii>;
using vpll = vector<pll>;

// Shortcuts
#define pb push_back
#define eb emplace_back
#define mp make_pair
#define ff first
#define ss second
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) ((int)(x).size())

// Output Shortcuts
#define YES cout << "YES\n"
#define NO cout << "NO\n"

// Constants
const ll MOD = 1000000007LL;
const ll INF = 1e18;
const double PI = acos(-1.0);

// Mathematical Functions
ll gcd(ll a, ll b) { return b == 0 ? a : gcd(b, a % b); }

ll lcm(ll a, ll b) { return (a / gcd(a, b)) * b; }

ll power(ll a, ll b) {
    ll ans = 1;
    while (b > 0) {
        if (b & 1)
            ans *= a;
        a *= a;
        b >>= 1;
    }
    return ans;
}

// Vector Input
template <typename T> void read(vector<T> &v, int n) {
    v.resize(n);
    for (auto &x : v)
        cin >> x;
}

// Vector Output
template <typename T> void print(vector<T> &v) {
    for (auto x : v)
        cout << x << " ";
    cout << "\n";
}

// Main Solution
void solve() {
    // Logic for mini
    int m, s;
    cin >> m >> s;
    int d = 9 * m - s;

    if (s < 1 || d < 0) {
        if (m == 1 && s == 0) {
            cout << "0 0";
            return;
        }
        cout << "-1 -1";
        return;
    }

    string mini = "";
    if (d < 9) {
        mini += to_string(9 - d);
        for (int i = 1; i <= m - 1; ++i) {
            mini += "9";
        }
    } else {
        mini += "1";
        int r = (s - 1) % 9;
        int q = (s - 1) / 9;
        int z = m - (2 + q);
        for (int i = 1; i <= z; ++i) {
            mini += "0";
        }
        mini += to_string(r);
        for (int i = 1; i <= q; ++i) {
            mini += "9";
        }
    }

    // Logic for maxi
    string maxi = "";
    if (d < 9) {
        for (int i = 1; i <= m - 1; ++i) {
            maxi += "9";
        }
        maxi += to_string(9 - d);
    } else {
        int q = s / 9;
        int r = s % 9;
        int z = m - q - 1;

        for (int i = 1; i <= q; ++i) {
            maxi += "9";
        }
        maxi += to_string(r);
        for (int i = 1; i <= z; ++i) {
            maxi += "0";
        }
    }

    cout << mini << " " << maxi;
}

// Main Function
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}