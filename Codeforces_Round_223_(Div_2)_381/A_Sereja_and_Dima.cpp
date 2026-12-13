#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    for(auto &x : a){
        cin >> x;
    }
    int s_score=0;
    int d_score=0;
    auto l = a.begin();
    auto r = a.rbegin();
    for(int i=0; i<n; ++i){
        if(i&1){
            // dima moves
            if(max(*l, *r) == *l){
                d_score += *l;
                l++;
            }else{
                d_score += *r;
                r++;
            }
        }else{
            // sereja moves
            if(max(*l, *r) == *l){
                s_score += *l;
                l++;
            }else{
                s_score += *r;
                r++;
            }
        }
    }
    cout << s_score << " " << d_score;
}

int main(){
    solve();
    return 0;
}