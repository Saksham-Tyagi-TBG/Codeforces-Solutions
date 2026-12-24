#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int k = 50;
    vector<bool> primes(k + 1, true);
    primes[0] = false;
    primes[1] = false;
    for (int i = 2; i * i <= k; i++) {
        if (primes[i]) {
            for (int j = i * i; j <= k; j += i) {
                primes[j] = false;
            }
        }
    }

    int n, m;
    cin >> n >> m;
    if (primes[m]) {
        for (int i = n + 1; i <= m - 1; ++i) {
            if (primes[i]) {
                cout << "NO";
                return 0;
            }
        }
        cout << "YES";
    } else {
        cout << "NO";
    }

    return 0;
}