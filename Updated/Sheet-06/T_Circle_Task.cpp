// Author: Abu Bakar Istiak
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define MOD 1000000007

void solve() {
    ll x,y,r,n; cin >> x >> y >> r >> n;
    while(n--){
        ll x1,y1; cin >> x1 >> y1;
        ll dx=x1-x;
        ll dy=y1-y;

        if(dx*dx+dy*dy<=r*r){
            cout << "YES" << endl;
        }else cout << "NO" << endl;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}