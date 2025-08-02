#include<bits/stdc++.h>
using namespace std;

int main() {
    int l,r;
    cin >> l >> r;
    if(l == 1 && r == 0) {
        cout << "Yes\n";
    }else if(r == 1 && l == 0) {
        cout << "No\n";
    }else {
        cout << "Invalid\n";
    }
}