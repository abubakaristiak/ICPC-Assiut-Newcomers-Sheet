// Author: Abu Bakar Istiak
#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    ll l,r,m; cin >> l >> r >> m;
    ll mul=1;
    for(int i=l; i<=r; i++){
        mul=(mul*i)%m;
    }
    cout << mul%m << endl;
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