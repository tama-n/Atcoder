#include<bits/stdc++.h>
using namespace std;
#define rep(i,n) for(int i=0;i<(n);i++)
#define Yes cout << "Yes" << endl;
#define No cout << "No" << endl;
using ll = long long;

int main() {
    ll n, m;
    cin >> n >> m;
    vector<ll> v(n);
    rep(i, n) {
        cin >> v[i];
    }

    vector<ll> list(m+1, 0);
    rep(i, n) {
        list[v[i]]++;
    }
    for(int i=1; i<m+1; i++) {
        if (list[i] == 0){
            cout << 0 << endl;
            return 0;
        }
    }

    for(int i=n-1; i>=0; --i) {
        list[v[i]]--;
        if(list[v[i]] == 0) {
            cout << n-i << endl;
            return 0;
        }
    }
}