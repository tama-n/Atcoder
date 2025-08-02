#include<bits/stdc++.h>
using namespace std;
#define rep(i,n) for(int i=0;i<(n);i++)
#define Yes cout << "Yes" << endl;
#define No cout << "No" << endl;
using ll = long long;

int main() {
    ll n;
    cin >> n;
    string t, a;
    cin >> t >> a;

    for(int i=0; i<n; ++i) {
        if(t[i] == 'o' && a[i] == 'o') {
            Yes;
            return 0;
        }
    }

    No; 
}