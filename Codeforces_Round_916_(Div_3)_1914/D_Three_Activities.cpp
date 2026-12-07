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

// function to return top three indices

vector<int> topthree(vector<int> &v) {
    int first = 0, second = 0, third = 0;
    // create mapping for first three so automatically arranges
    // mapping is value, index type
    vpii mp;
    mp.push_back({v[0], 0});
    mp.push_back({v[1], 1});
    mp.push_back({v[2], 2});
    sort(rall(mp));
    first = mp[0].second;
    second = mp[1].second;
    third = mp[2].second;

    int length = v.size();
    for (int x = 3; x < length; ++x) {
        if (v[x] >= v[first]) {
            third = second;
            second = first;
            first = x;
        } else if (v[x] >= v[second]) {
            third = second;
            second = x;
        } else if (v[x] >= v[third]) {
            third = x;
        }
    }
    return {first, second, third};
}

// Main Solution
void solve() {
    int n;
    cin >> n;
    vi a;
    read(a, n);
    vi b;
    read(b, n);
    vi c;
    read(c, n);
    // my logic is to take top three in all three things and iterate over all 27
    // possibilites
    vi t1 = topthree(a);
    vi t2 = topthree(b);
    vi t3 = topthree(c);

    int ans = 0;
    for (auto &x : t1) {
        for (auto &y : t2) {
            for (auto &z : t3) {
                if (x != y && y != z && z != x) {
                    ans = max(ans, a[x] + b[y] + c[z]);
                }
            }
        }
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