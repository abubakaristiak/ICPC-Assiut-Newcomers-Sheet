// Author: Abu Bakar Istiak
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define MOD 1000000007

ll isFact(ll n){
    ll fact=1;
    for(int i=2; i<=n; i++){
        fact=fact*i%MOD;
    }
    return fact;
}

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