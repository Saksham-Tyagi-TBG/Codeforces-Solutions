#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;
    int maxi, mini;
    cin >> maxi;
    mini = maxi;
    int ans = 0;
    for(int i=0; i<n-1; ++i){
        int x;
        cin >> x;
        if(x>maxi){
            maxi = x;
            ++ans;
        }
        if(x < mini){
            mini = x;
            ++ans;
        }
    }
    cout << ans;
}

int main(){
    solve();
    return 0;
}