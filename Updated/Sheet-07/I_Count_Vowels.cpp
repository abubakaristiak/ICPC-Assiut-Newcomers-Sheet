// Author: Abu Bakar Istiak
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define MOD 1000000007

void solve() {
    string s;
    getline(cin, s);

    ll cnt=0;
    for(int i=0; i<s.size(); i++){
        char ch=tolower(s[i]);
        if(ch=='a'|| ch=='e' || ch=='i' || ch=='u' || ch=='o'){
            cnt++;
        }
    }
    cout << cnt << endl;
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