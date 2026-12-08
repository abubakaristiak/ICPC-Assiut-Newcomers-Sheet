#include<bits/stdc++.h>
using namespace std;

int maxi(vector<int> v){
    return *max_element(v.begin(), v.end());
}
int mini(vector<int> v){
    return *min_element(v.begin(), v.end());
}
int isPrime(vector<int> v){
    int cnt=0;
    for(int i=0; i<v.size(); i++){
        if(v[i]<2) continue;
        
        int flag=1;
        for(int j=2; j<v[i]; j++){
            if(v[i]%j==0){
                flag=0;
                break;
            }
        }
        if(flag==1){
            cnt++;
        }
    }
    return cnt;
}
bool isPalindrome(int n){
    int cnt=0;
    int m=n;
    while(n>0){
        cnt++;
        n/=10;
    }
    if(cnt>1){
        string s=to_string(m);
        int i=0, j=s.size()-1;
        while(i<j){
            if(s[i]!=s[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
    else return true;
}

int isDivisor(vector<int> v){
    int n=v.size();
    int mx=0, res=0;
    for(int i=0; i<n; i++){
        
        int cnt=0;
        for(int j=1; j<=v[i]; j++){
            if(v[i]%j==0){
                cnt++;
            }
        }
        if(cnt>mx || (cnt==mx && v[i]>res)){
            mx=cnt;
            res=v[i];
        }
    }
    return res;
}


int main(){
    int n; cin >> n;
    vector<int> v(n);
    for(int i=0; i<n; i++){
        cin >> v[i];
    }
    cout << "The maximum number : " << maxi(v) << endl;
    cout << "The minimum number : " << mini(v) << endl;
    cout << "The number of prime numbers : " << isPrime(v) << endl;

    int cnt=0;
    for(int i=0; i<n; i++){
        if(isPalindrome(v[i])){
            cnt++;
        }
    }
    cout << "The number of palindrome numbers : " << cnt << endl;
    cout << "The number that has the maximum number of divisors : " << isDivisor(v)  << endl;
}