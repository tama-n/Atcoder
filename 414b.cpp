#include<bits/stdc++.h>
using namespace std;
#define rep(i,n) for(int i=0;i<(n);i++)
#define Yes cout << "Yes" << endl;
#define No cout << "No" << endl;
using ll = long long;

int main() {
    ll n;
    cin >> n;

    string sum = "";
    ll isTooLong = 0;
    vector<string> str(n);
    vector<ll> v(n);
    for(int i=0; i<n; ++i) {
        cin >> str[i] >> v[i]; 
    }
    for(int i=0; i<n; ++i) {
        for(int j=0; j<v[i]; ++j) {
            sum = sum + str[i];
            if(sum.size() > 100) {
                isTooLong = 1;
                break;
            }
        }
        
    }
    if(isTooLong == 1) {
        cout << "Too Long" << endl;
    }else {
        cout << sum << endl;
    }
}