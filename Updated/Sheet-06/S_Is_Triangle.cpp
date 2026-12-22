// Author: Abu Bakar Istiak
#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    ll a,b,c; cin >> a >> b >> c;
    vector<ll> v={a,b,c};
    sort(v.begin(), v.end());

    bool flag=false;
    if(v[0]+v[1]>v[2]){
        flag=true;
    }
    if(flag){
        double s=(a+b+c)/2;
        double area=sqrt(s*(s-a)*(s-b)*(s-c));
        cout << "Valid" << endl;
        cout << fixed << setprecision(6) << area << endl;
    }else cout << "Invalid" << endl;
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