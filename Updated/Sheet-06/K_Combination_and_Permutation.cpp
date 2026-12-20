#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll fact(int n){
    ll mul=1;
    for(int i=1; i<=n; i++){
        mul*=i;
    }
    return mul;
}
int main(){
    ll n,r; cin >> n >> r;
    ll x=n-r;
    ll ncr=fact(n)/(fact(r)*fact(x));
    ll npr=ncr*(fact(r));
    cout << ncr << " " << npr << endl;
}