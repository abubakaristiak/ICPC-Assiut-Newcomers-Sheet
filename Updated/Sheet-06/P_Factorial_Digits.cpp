// Author: Abu Bakar Istiak
#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    ll n; cin >> n;
    double sum=0;

    for(int i=1; i<=n; i++){
        sum+=log10(i);
    }
    ll d=floor(sum)+1;
    cout << "Number of digits of " << n << "! is " << d << endl; 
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