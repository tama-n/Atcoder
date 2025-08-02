#include<bits/stdc++.h>
using namespace std;
#define rep(i,n) for(int i=0;i<(n);i++)
#define Yes cout << "Yes" << endl;
#define No cout << "No" << endl;
using ll = long long;

int main() {
    ll n;
    cin >> n;
    vector<ll> v(n);
    for(int i=0; i<n; ++i) {
        cin >> v[i];
    }

    ll x;
    cin >> x;
    if(find(v.begin(), v.end(), x) != v.end()) {
        Yes;
    }else {
        No;
    }
}