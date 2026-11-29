#include<bits/stdc++.h>
using namespace std;
int main(){
    int n; cin >> n;
    vector<int> v(n);

    int cnt=0;
    for(int i=0; i<n; i++){
        cin >> v[i];
    }

    int res=INT_MAX;
    for(int i=0; i<n; i++){
        int cnt=0;
        while(v[i]%2==0){
            cnt++;
            v[i]/=2;
        }
        res=min(res,cnt);
    }
    cout << res << endl;
    
}