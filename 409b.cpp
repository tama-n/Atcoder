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

    sort(v.begin(), v.end());

    ll sum=0;
    for(int i = n-1; i>=0; --i) {
        sum++;
        if(sum >= v[i]) {
            cout << v[i] << endl;
            return 0;
        }
    }
    cout << v[0] << endl;
}