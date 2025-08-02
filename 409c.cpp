#include<bits/stdc++.h>
using namespace std;
#define rep(i,n) for(int i=0;i<(n);i++)
#define Yes cout << "Yes" << endl;
#define No cout << "No" << endl;
using ll = long long;

int main() {
    ll n, l;
    cin >> n >> l;
    

    std::vector<ll> v(l, 0);
    v[0]++;
    ll visit=0;
    for(int i=0; i<n-1; ++i) {
        ll tmp;
        cin >> tmp;
        v[(visit + tmp)%l]++;
        visit = (visit + tmp)%l;
    }

    if(n == 3) {
        cout << 1 << endl;
        return 0;
    }else if(l%3 != 0) {
        cout << 0 << endl;
        return 0;
    }

    ll sum=0;
    for(int i=0; i<l/3; ++i) {
        sum += v[i]*v[i+l/3]*v[i+2*l/3];
    }

    cout << sum << endl;
}