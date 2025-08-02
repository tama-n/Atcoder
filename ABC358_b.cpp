#include<bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i=0; i<(n); ++i)

int main() {
    int n,a;
    cin >> n >> a;
    vector<int> data(n);
    rep(i, n) {
        cin >> data[i];
    }

    int time = 0;
    rep(i, n) {
        while(true) {
            if(data[i] <= time) {
                time += a;
                cout << time << "\n";
                break;
            }else {
                time++;
            }
        }
    }
}