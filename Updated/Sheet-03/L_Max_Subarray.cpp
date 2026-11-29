#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n; cin >> n;
    vector<int> v(n);
    for(int i=0; i<n; i++){
        cin >> v[i];
    }
     
    for(int i=0; i<n; i++){
        for(int j=i; j<n; j++){

            int mx=INT_MIN;
            for(int k=i; k<=j; k++){
                mx=max(mx, v[k]);
            }
            cout << mx << " ";
        }
    }
    cout << endl;
}
int main(){
    int t; cin >> t;
    while(t--){
        solve();
    }
}