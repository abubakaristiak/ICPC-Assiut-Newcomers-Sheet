#include<bits/stdc++.h>
using namespace std; 
int main(){
    int q; cin >> q;
    string s; cin >> s;

    string original = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
    string key = "PgEfTYaWGHjDAmxQqFLRpCJBownyUKZXkbvzIdshurMilNSVOtec#@_!=.+-*/";
    
    int n=s.size();
    for(int i=0; i<n; i++){
        if(q==1){
            int p=original.find(s[i]);
            s[i]=key[p];
        }else{
            int p=key.find(s[i]);
            s[i]=original[p];
        }
    }
    cout << s << endl;

}