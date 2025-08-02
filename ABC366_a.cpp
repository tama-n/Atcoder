#include<bits/stdc++.h>
using namespace std;

int main() {
    int n,t,a;
    cin >> n >> t >> a;

    int leaves = n- (t+a);
    int bigger,smaller;
    if(t > a) {
        bigger = t;
        smaller = a;
    }else {
        bigger = a;
        smaller = t;
    }

    if(bigger > smaller + leaves) {
        cout << "Yes\n";
    }else {
        cout << "No\n";
    }
}