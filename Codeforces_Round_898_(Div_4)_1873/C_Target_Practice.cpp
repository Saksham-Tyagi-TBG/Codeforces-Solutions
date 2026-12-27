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
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
using vpii = vector<pii>;
using vpll = vector<pll>;

#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

// Read vector
template <typename T> void read(vector<T> &a, int n) {
    a.resize(n);
    for (auto &x : a)
        cin >> x;
}

vector<vector<int>> points(10, vector<int>(10));

void solve() {
    int score = 0;
    vector<vector<char>> shots(10, vector<char>(10));
    for (int i = 0; i < 10; ++i) {
        for (int j = 0; j < 10; ++j) {
            cin >> shots[i][j];
            if (shots[i][j] == 'X')
                score += points[i][j];
        }
    }
    cout << score << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    for (int i = 0; i < 10; ++i) {
        for (int j = 0; j < 10; ++j) {
            points[i][j] = min(min(i + 1, 10 - i), min(j + 1, 10 - j));
        }
    }

    int t = 1;
    cin >> t;

    while (t--)
        solve();
    return 0;
}