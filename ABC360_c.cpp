#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i=0; i<n; ++i)

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    vector<int> w(n);
    rep(i, n) {
        cin >> a[i];
    }
    rep(i, n) {
        cin >> w[i];
    }
    vector<int> sum(n, 0), max(n, 0);
    rep(i, n) {
        if(sum[a[i]-1] == 0) {
            max[a[i]-1] += w[i];
        }else {
            max[a[i]-1] = std::max(max[a[i]-1], w[i]);
        }
        sum[a[i]-1] += w[i];
    }

    long long ans = 0;

    rep(i, n) {
        if(max[i] != 0 || sum[i] != max[i]) {
            ans += sum[i] - max[i];
        }
    }

    cout << ans << endl;
}