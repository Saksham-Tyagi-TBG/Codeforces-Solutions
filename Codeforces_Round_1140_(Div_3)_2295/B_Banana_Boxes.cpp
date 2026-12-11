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
    int n;
    cin >> n;
    // vi p(n + 1);
    // p[0] = 1;
    // unordered_map<int, int> mp;
    // for (int i = 1; i <= n; ++i) {
    //     cin >> p[i];
    //     mp[p[i]] = i;
    // }
    // int d = mp[n] - 1;
    // for (int i = n - 1; i >= 1; --i) {
    //     d += abs(mp[i] - mp[i + 1]);
    // }
    // cout << d << '\n';
    vi p(n);
    read(p, n);
    vpii pairs(n);
    int index = 0;
    for (auto &x : pairs) {
        x.first = p[index];
        x.second = index;
        index++;
    }
    sort(pairs.begin(), pairs.end());
    ll ans = pairs[n - 1].second;
    for (int i = n - 2; i >= 0; --i) {
        ans += abs(pairs[i].second - pairs[i + 1].second);
    }
    cout << ans << '\n';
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