#include<bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i=0; i<n; ++i)

int main() {
    int n;
    cin >> n;
    vector<int> data(n);
    int sum = 0;
    rep(i, n) {
        cin >> data[i];
        sum += data[i];
    }

    int ans = sum;

    for(int tmp = 0; tmp < (1 << 20); ++tmp) {
        bitset<20> s(tmp);
        int a = 0;
        rep(i, n) {
            if(s.test(i)) {
                a += data[i];
            }
        }
        ans = min(ans, max(a,sum - a));
    }

    cout << ans << "\n";
}