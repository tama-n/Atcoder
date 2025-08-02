#include<bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i=0; i<(n); ++i)

int main() {
    int n,c;
    cin >> n >> c;
    vector<int> t(n);
    rep(i, n) {
        cin >> t[i];
    }

    int bef = t[0],num=1;
    rep(i, n) {
        if(t[i] - bef >= c) {
            num++;
            bef = t[i];
        }
    }

    cout << num << endl;
}