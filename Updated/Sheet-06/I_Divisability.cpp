#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main(){
    ll a,b,x; cin >> a >> b >> x;
    if(a>b){
        swap(a,b);
    }
    ll f=((a+x-1)/x)*x;
    ll l=(b/x)*x;

    if(f>l){
        cout << 0 << endl;
        return 0;
    }
    ll n=(l-f)/x+1;
    ll sum=n*(f+l)/2;
    cout << sum << endl;
    
}