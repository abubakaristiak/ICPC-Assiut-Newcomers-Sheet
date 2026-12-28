// Author: Abu Bakar Istiak
#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    ll n; cin >> n;
    ll ar[30][30];
    for(int i=0; i<n; i++){
        for(int j=0; j<=i; j++){
            if(j==0 || j==i){
                ar[i][j]=1;
            }else{
                ar[i][j]=ar[i-1][j-1]+ar[i-1][j];
            }
            cout << ar[i][j] << " ";
        }
        cout << endl;
    }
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