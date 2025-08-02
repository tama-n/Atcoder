#include<bits/stdc++.h>
using namespace std;
#define rep(i,n) for(int i=0;i<(n);i++)
#define Yes cout << "Yes" << endl;
#define No cout << "No" << endl;
using ll = long long;

int main() {
    ll r, x;
    cin >> r >> x;
    if(x == 1 && 1600 <= r && r <=2999) {
        Yes;
    }else if(x == 2 && 1200 <= r && r <= 2399) {
        Yes;
    }else {
        No;
    }

}