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
using ull = unsigned long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
using vpii = vector<pair<int, int>>;
using vpll = vector<pair<ll, ll>>;

#define pb push_back
#define ppb pop_back
#define ff first
#define ss second
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) ((int)(x).size())
#define YES cout << "YES\n"
#define NO cout << "NO\n"
#define nl '\n'

const ll MOD = 1e9 + 7;
const ll INF = LLONG_MAX;
const ld PI = acos(-1.0L);

// Read vector
template <typename T> void read(vector<T> &a, int n) {
    a.resize(n);
    for (auto &x : a)
        cin >> x;
}

// Print vector
template <typename T> void print(const vector<T> &a) {
    for (auto &x : a)
        cout << x << ' ';
    cout << nl;
}

// GCD and LCM
ll gcd(ll a, ll b) { return b == 0 ? a : gcd(b, a % b); }

ll lcm(ll a, ll b) { return (a / gcd(a, b)) * b; }

// Power (Binary Exponentiation)
ll power(ll a, ll b) {
    ll res = 1;
    while (b > 0) {
        if (b & 1)
            res *= a;
        a *= a;
        b >>= 1;
    }
    return res;
}

// Modular Exponentiation
ll modpow(ll a, ll b, ll mod = MOD) {
    ll res = 1;
    a %= mod;
    while (b > 0) {
        if (b & 1)
            res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

// Check Prime
bool isPrime(ll n) {
    if (n == 2 || n == 3)
        return true;
    if (n < 2 || n % 2 == 0 || n % 3 == 0)
        return false;
    for (ll i = 5; i * i <= n; i += 6)
        if (n % i == 0 || n % (i + 2) == 0)
            return false;
    return true;
}

// Sieve of Eratosthenes
vector<bool> sieve(int n) {
    vector<bool> prime(n + 1, true);
    prime[0] = false;
    if (n >= 1)
        prime[1] = false;
    for (ll i = 2; i * i <= n; i++)
        if (prime[i])
            for (ll j = i * i; j <= n; j += i)
                prime[j] = false;
    return prime;
}

// Factorial
ll factorial(int n) {
    ll res = 1;
    for (int i = 2; i <= n; i++)
        res *= i;
    return res;
}

// Modular Inverse (prime MOD)
ll modinv(ll a) { return modpow(a, MOD - 2); }

// Count Divisors
ll countDivisors(ll n) {
    ll cnt = 0;
    for (ll i = 1; i * i <= n; i++)
        if (n % i == 0)
            cnt += (i * i == n ? 1 : 2);
    return cnt;
}

// Sum of Divisors
ll sumDivisors(ll n) {
    ll sum = 0;
    for (ll i = 1; i * i <= n; i++)
        if (n % i == 0) {
            sum += i;
            if (i != n / i)
                sum += n / i;
        }
    return sum;
}

// Extended Euclidean Algorithm
ll extendedGCD(ll a, ll b, ll &x, ll &y) {
    if (b == 0) {
        x = 1;
        y = 0;
        return a;
    }
    ll x1, y1;
    ll g = extendedGCD(b, a % b, x1, y1);
    x = y1;
    y = x1 - (a / b) * y1;
    return g;
}

void swapme(vector<int>::iterator it1, vector<int>::iterator it2) {
    int temp = *it1;
    *it1 = *it2;
    *it2 = temp;
}

void solve() {
    int n;
    cin >> n;
    vi a(n);
    read(a, n);
    int cnt = 0;
    vi cpy(a);

    for (auto it1 = cpy.begin(); it1 < cpy.end(); ++it1) {
        if (*min_element(it1, cpy.end()) != *it1) {
            cnt++;
            swapme(it1, min_element(it1, cpy.end()));
        }
    }

    cout << cnt << '\n';

    if (cnt) {
        for (auto it1 = a.begin(); it1 < a.end(); ++it1) {
            if (*min_element(it1, a.end()) != *it1) {
                cout << it1 - a.begin() << " "
                     << min_element(it1, a.end()) - a.begin() << '\n';
                swapme(it1, min_element(it1, a.end()));
            }
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;
    while (t--)
        solve();

    return 0;
}