#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main(){
    ll n,q; cin >> n >> q;
    vector<ll> pre(n+1,0);

    for(ll i=1; i<=n; i++){
        ll x; cin >> x;
        pre[i]=pre[i-1]+x;
    }

    while(q--){
        ll a,b; cin >> a >> b;
        ll res=pre[b]-pre[a-1];
        cout << res << endl;

    }
}