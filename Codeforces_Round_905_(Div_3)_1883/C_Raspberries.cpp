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
    int n, k;
    cin >> n >> k;
    vi a(n);
    map<int, int> mp3;
    map<int, int> mp4;
    map<int, int> mp5;
    int ecount = 0;
    for (auto &x : a) {
        cin >> x;
        if (!(x & 1)) {
            ecount++;
        }
        mp3[x % 3]++;
        mp4[x % 4]++;
        mp5[x % 5]++;
    }
    if (k == 2) {
        cout << ((ecount > 0) ? 0 : 1);
    } else if (k == 3) {
        if (mp3[0] > 0) {
            cout << 0;
        } else if (mp3[2] > 0) {
            cout << 1;
        } else {
            cout << 2;
        }
    } else if (k == 4) {
        if (mp4[0] > 0 || mp4[2] >= 2) {
            cout << 0;
        } else if (mp4[2] == 1 || mp4[3] > 0) {
            cout << 1;
        } else {
            cout << 2;
        }
    } else if (k == 5) {
        if (mp5[0] > 0) {
            cout << 0;
        } else {
            for (int i = 4; i >= 1; --i) {
                if (mp5[i] > 0) {
                    cout << 5 - i;
                    break;
                }
            }
        }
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