#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main(){
    ll a,b; cin >> a >> b;
    ll gcd=__gcd(a,b);
    ll lcm=(a*b)/gcd;
    cout << gcd << " " << lcm << endl;
}