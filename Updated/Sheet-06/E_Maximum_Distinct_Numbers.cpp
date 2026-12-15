#include<bits/stdc++.h>
#define ll long long int 
using namespace std;
int main(){
    ll n; cin >> n;
    ll sum=0, cnt=0;
    for(ll i=1; i<=n; i++){
        sum+=i;
        cnt++;
        if(sum>n){
            sum-=i;
            cnt--;
            break;
        }
    }
    cout << cnt << endl;
}