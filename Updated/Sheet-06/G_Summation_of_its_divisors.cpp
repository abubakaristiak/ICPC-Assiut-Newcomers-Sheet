#include<bits/stdc++.h>
#define ll long long int 
using namespace std;
int main(){
    ll n; cin >> n;
    ll sum=0;
    for(ll i=1; i*i<=n; i++){
        if(n%i==0){
            sum+=i;
            
            if(i!=n/i){
                sum+=n/i;
            }
        }
    }
    cout << sum << endl;
}