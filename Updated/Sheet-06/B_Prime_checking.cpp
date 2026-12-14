#include<bits/stdc++.h>
using namespace std;
int main(){
    long long int n; cin >> n;
    bool flag=true;

    if(n<2) flag=false;
    for(long long int i=2; i*i<=n; i++){
        if(n%i==0){
            flag=false;
        }
    }
    if(flag) cout << "YES" << endl;
    else cout << "NO" << endl;
}