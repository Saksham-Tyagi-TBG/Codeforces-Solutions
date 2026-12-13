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
    ll n, k;
    cin >> n >> k;
    vi v(n);
    for (auto &x : v) {
        cin >> x;
    }
    sort(all(v));
    auto l = v.begin();
    auto r = v.end() - 1;
    while (true) {

        // cout << "here\n";
        // print(v);

        bool flag = false;
        while (*l == *(l + 1)) {
            l++;
        }
        while (*r == *(r - 1)) {
            r--;
        }
        if (l - v.begin() + 1 <= v.end() - r) {
            if (k - (l - v.begin() + 1) * (*(l + 1) - *(l)) >= 0) {
                flag = true;
                k -= (l - v.begin() + 1) * (*(l + 1) - *(l));
            } else {
                k -= (l - v.begin() + 1);
            }
            if (k >= 0) {
                if (flag)
                    (*l) = *(l + 1);
                else
                    (*l)++;
            }
        } else {
            if (k - (v.end() - r) * (*(r) - *(r - 1)) >= 0) {
                flag = true;
                k -= (v.end() - r) * (*(r) - *(r - 1));
            } else {
                k -= (v.end() - r);
            }
            if (k >= 0) {
                if (flag)
                    *r = *(r - 1);
                else
                    (*r)--;
            }
        }
        // cout << k << '\n';
        // print(v);
        if (k <= 0) {
            if (*r <= *l) {
                cout << 0 << '\n';
            } else {
                cout << *r - *l << '\n';
            }
            return;
        }
        if (r <= l || *r == *l) {
            cout << 0 << '\n';
            return;
        }
    }
}

// Main Function
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    //  cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}