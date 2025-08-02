#include<bits/stdc++.h>
using namespace std;
#define rep(i,n) for(int i=0;i<(n);i++)
#define Yes cout << "Yes" << endl;
#define No cout << "No" << endl;
using ll = long long;

int main() {
    ll n,l,r;
    cin >> n >> l >> r;
    ll sum=0, tmpx, tmpy;
    for(int i=0; i<n; ++i) {
        cin >> tmpx >> tmpy;
        if(tmpx <= l && r <= tmpy) {
            sum++;
        }
    }
    cout << sum << endl;
}