#include<bits/stdc++.h>
using namespace std;
#define rep(i,n) for(int i=0;i<(n);i++)
#define Yes cout << "Yes" << endl;
#define No cout << "No" << endl;
using ll = long long;

int main() {
    ll t;
    cin >> t;

    for(int i=0; i<t; ++i) {
        ll n;
        string str;
        cin >> n >> str;

        vector<ll> v(n);
        iota(v.begin(), v.end(), 1);
        ll OK=0;
        do {
            ll sum=0;
            for(int k=0; k<n; ++k) {
                sum+=v[k];
                if(str[sum-1]=='1') {
                    break;
                }
                if(k==n-1) {
                    for(int p=0; p<n; ++p) {
                        cout << v[p] <<" ";
                        if(p==n-1) cout << endl;
                    }
                    OK=1;
                }
            }
            if(OK==1) {
                Yes;
                break;
            }

        } while(next_permutation(v.begin(), v.end()));
        if(OK==0) {
            No;
        }else {
            OK=0;
        }
    }
}