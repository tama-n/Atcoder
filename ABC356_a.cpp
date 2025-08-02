#include<bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i=1; i<=n; ++i)

int main() {
    int n,l,r;
    cin >> n >> l >> r;
    rep(i, n) {
        if(i >= l && i <= r) {
            for(int j = r; j >=l; --j) {
                cout << j << " ";
            }
            i += (r-l);
        }else {
            cout << i << " ";
        }
    }
}