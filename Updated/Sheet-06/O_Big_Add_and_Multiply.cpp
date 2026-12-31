// Author: Abu Bakar Istiak
#include <bits/stdc++.h>
#include <boost/multiprecision/cpp_int.hpp>
using namespace std;
using namespace boost::multiprecision;
#define ll long long
#define MOD 1000000007

void solve() {
    cpp_int n; cin >> n;
    cpp_int add=n+9999;
    cpp_int mul=n*9999;
    cout << add << endl << mul << endl;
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