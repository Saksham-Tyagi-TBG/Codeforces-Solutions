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
    vector<vector<char>> a(3, vector<char>(3));
    map<char, int> mp;
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            cin >> a[i][j];
            mp[a[i][j]]++;
        }
    }
    if (mp['X'] - mp['0'] > 1 || mp['X'] - mp['0'] < 0) {
        cout << "illegal";
        return;
    }
    map<char, int> wins;

    if (a[0][0] == a[0][1] && a[0][1] == a[0][2]) {
        wins[a[0][0]]++;
    }
    if (a[1][0] == a[1][1] && a[1][1] == a[1][2]) {
        wins[a[1][0]]++;
    }
    if (a[2][0] == a[2][1] && a[2][1] == a[2][2]) {
        wins[a[2][0]]++;
    }
    if (a[0][0] == a[1][0] && a[1][0] == a[2][0]) {
        wins[a[0][0]]++;
    }
    if (a[0][1] == a[1][1] && a[1][1] == a[2][1]) {
        wins[a[0][1]]++;
    }
    if (a[0][2] == a[1][2] && a[1][2] == a[2][2]) {
        wins[a[0][2]]++;
    }
    if (a[0][0] == a[1][1] && a[1][1] == a[2][2]) {
        wins[a[0][0]]++;
    }
    if (a[2][0] == a[1][1] && a[1][1] == a[0][2]) {
        wins[a[2][0]]++;
    }

    if (wins['X'] > 0 && wins['0'] > 0) {
        cout << "illegal";
        return;
    }

    if (wins['X'] == 2) {
        // tricky
        if (wins['0'] > 0) {
            cout << "illegal";
        } else {
            cout << "the first player won";
        }
        return;
    }

    if (wins['X'] > 1 || wins['0'] > 1) {
        cout << "illegal";
        return;
    }

    if (wins['X'] == 0 && wins['0'] == 0) {
        if (mp['.'] == 0) {
            cout << "draw";
            return;
        }
        if (mp['X'] == mp['0']) {
            cout << "first";
            return;
        } else {
            cout << "second";
            return;
        }
    }

    if (wins['X'] == 1) {
        if (mp['X'] > mp['0']) {
            cout << "the first player won";
        } else {
            cout << "illegal";
        }
    } else {
        if (mp['X'] == mp['0']) {
            cout << "the second player won";
        } else {
            cout << "illegal";
        }
    }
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