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
    string s;
    cin >> s;
    int length = s.size();
    int cnt0 = 0, cnt1 = 0;

    for (int i = 0; i < length; ++i) {
        (s[i] == '0') ? cnt0++ : cnt1++;
    }
    if (cnt0 == cnt1) {
        cout << 0 << '\n';
        return;
    }
    int mini = min(cnt0, cnt1);
    char more;
    int k = 0;
    (cnt0 > cnt1) ? more = '0' : more = '1';
    for (int i = 0; i < length; ++i) {
        if (s[i] == more) {
            k++;
        }
        if (k > mini) {
            cout << length - i << '\n';
            return;
        }
    }
}

// Main Function
int main() {

    int t = 1;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}