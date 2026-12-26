// Author: Abu Bakar Istiak
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define MOD 1000000007

void solve() {
    ll x1,x2,x3,y1,y2,y3; 
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;

    if(((y2-y1)*(x3-x1))==((y3-y1)*(x2-x1))){
        cout << "YES" << endl;
    }else cout << "NO" << endl;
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