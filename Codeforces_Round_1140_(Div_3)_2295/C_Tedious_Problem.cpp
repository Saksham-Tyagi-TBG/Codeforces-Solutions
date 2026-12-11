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
    ll n, x;
    cin >> n >> x;
    vll a(n);
    read(a, n);
    if (n == 1) {
        cout << "-\n";
        return;
    }
    vector<char> str(n);
    str[0] = '-';
    if (a[n - 1] + x >= a[n - 1] * x) {
        str[n - 1] = '+';
        a[n - 1] += x;
    } else {
        str[n - 1] = '*';
        a[n - 1] *= x;
    }

    for (int i = 1; i < n - 1; ++i) {
        char mini = '-';
        char maxi = '-';
        if (a[i] + x <= a[i] * x) {
            mini = '+';
            maxi = '*';
        } else {
            mini = '*';
            maxi = '+';
        }
        if (a[i] >= a[i - 1]) {
            str[i] = '-';
        } else if (max(a[i] + x, a[i] * x) >= a[i - 1]) {
            if (min(a[i] + x, a[i] * x) >= a[i - 1]) {
                str[i] = mini;
                if (mini == '+') {
                    a[i] += x;
                } else {
                    a[i] *= x;
                }
            } else {
                str[i] = maxi;
                if (maxi == '+') {
                    a[i] += x;
                } else {
                    a[i] *= x;
                }
            }
        } else {
            cout << -1 << '\n';
            return;
        }
    }

    if (a[n - 1] < a[n - 2]) {
        cout << -1 << '\n';
        return;
    }
    for (char c : str) {
        cout << c;
    }
    cout << '\n';
}

// Main Function
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}