// Author: Abu Bakar Istiak
#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    string n; cin >> n;
    int x; cin >> x;

    ll r=0;
    for(char ch:n){
        r=(r*10+(ch-'0'))%x;
    }
    if(r==0){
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