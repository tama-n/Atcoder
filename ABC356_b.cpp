#include<bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i=0; i<n; ++i)

int main() {
    int n,m;
    cin >> n >> m;
    int a[m], in[m] = {},tmp;
    rep(i, m) {
        cin >> a[i];
    }
    rep(i, n) {
        rep(j, m) {
            cin >> tmp;
            in[j] += tmp;
        }
    }

    rep(i, m) {
        if(a[i] > in[i]) {
            cout << "No" << endl;
            return 0;
        }
    }
    cout << "Yes" << endl;
}