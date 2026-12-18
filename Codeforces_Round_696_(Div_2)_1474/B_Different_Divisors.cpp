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

int num_of_divs(int n) {
    int ans = 0;
    for (int i = 1; i * i <= n; ++i) {
        if (n % i == 0) {
            (i * i == n) ? (ans++) : (ans += 2);
        }
    }
    return ans;
}

bool isPrime(int n) {

    if (n == 2)
        return true;
    if (n <= 1 || n % 2 == 0) {
        return false;
    }
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

// Main Solution
void solve() {
    int d;
    cin >> d;
    // int ans = 1 + d;
    // while (true) {
    //     if (num_of_divs(ans) == 4) {
    //         vi divs;
    //         for (int i = 1; i * i <= ans; ++i) {
    //             if (ans % i == 0) {
    //                 if (i * i == ans) {
    //                     divs.push_back(i);
    //                 } else {
    //                     divs.push_back(i);
    //                     divs.push_back(ans / i);
    //                 }
    //             }
    //         }
    //         sort(all(divs));
    //         int len = divs.size();
    //         bool flag = true;
    //         for (int i = 1; i < len; ++i) {
    //             if (divs[i] - divs[i - 1] < d) {
    //                 flag = false;
    //                 break;
    //             }
    //         }
    //         if (flag) {
    //             cout << ans << '\n';
    //             return;
    //         }
    //     }
    //     ans++;
    // }

    int p1, p2;
    for (int i = d + 1;; i++) {
        if (isPrime(i)) {
            p1 = i;
            break;
        }
    }
    for (int i = d + p1;; i++) {
        if (isPrime(i)) {
            p2 = i;
            break;
        }
    }
    cout << p1 * p2 << '\n';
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