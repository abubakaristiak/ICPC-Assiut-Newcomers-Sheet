#include<bits/stdc++.h>
using namespace std;
int main(){
    string s; cin >> s;
    
    int pos=s.find('?');
    s=s.substr(pos+1);

    string x; 
    stringstream ss(s);

    while(getline(ss,x,'&')){
        int p=x.find('=');

        string parameters=x.substr(0,p);
        string value=x.substr(p+1);

        cout << parameters << ": " << value << endl;
    }
    
}