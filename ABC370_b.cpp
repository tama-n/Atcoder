#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int data[n][n] = {0};
    int tmp_n;
    for(int i=0; i<n; ++i) {
        for(int j=0; j<=i; ++j) {
            cin >> tmp_n;
            data[i][j] = tmp_n;
        }
    }
    int now = 1;
    for(int i=1; i<=n; ++i) {
        if(now > i) {
            now = data[now-1][i-1];
        }else {
            now = data[i-1][now-1];
        }
    }
    cout << now << "\n";
}