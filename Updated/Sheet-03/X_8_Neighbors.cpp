#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m; cin >> n >> m;
    char ar[n][m];

    int cnt=0;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin >> ar[i][j];
            if(ar[i][j]=='x'){
                cnt++;
            }
        }
    }
    int a,b; cin >> a >> b;
    a--;
    b--;

    bool flag=true;
    for(int i=a-1; i<=a+1; i++){
        for(int j=b-1; j<=b+1; j++){
            if(i==a && j==b){
                continue;
            }

            if(i>=0 && i<n && j>=0 && j<m){
                if(ar[i][j]!='x'){
                    flag=false;
                }
            }
        }
    }

    if(flag) cout << "yes" << endl;
    else cout << "no" << endl;
}