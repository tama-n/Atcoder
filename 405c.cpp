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
    rep(i, n) {
        cin >> v[i];
    }

    ll sum=0, ans=0;
    for(int i=n-1; i>0; --i) {
        sum += v[i];
        ans += v[i-1]*sum;
    }

    cout << ans << endl;
}