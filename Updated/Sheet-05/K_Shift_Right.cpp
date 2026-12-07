#include<bits/stdc++.h>
using namespace std;

void shitfRight(vector<int> &v, int n, int x){
    x%=n;
    rotate(v.rbegin(), v.rbegin()+x, v.rend());
}
int main(){
    int n,x; cin >> n >> x;
    vector<int> v(n);
    for(int i=0; i<n; i++){
        cin >> v[i];
    }

    shitfRight(v,n,x);
    for(int i=0; i<n; i++){
        cout << v[i] << " ";
    }
}