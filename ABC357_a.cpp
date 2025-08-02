#include<bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i=0; i<n; ++i)

int main() {
    int n,m;
    cin >> n >> m;
    vector<int> r(n);
    rep(i, n) {
        cin >> r[i];
    }

    int i=0;
    while(r[i] <= m && i < n) {
        m -= r[i];
        i++;
    }

    cout << i << "\n";
}