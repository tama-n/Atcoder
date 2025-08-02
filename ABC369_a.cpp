#include<bits/stdc++.h>
using namespace std;

int main() {
    int a,b;
    cin >> a >> b;
    if(abs(a-b) == 0) {
        cout << "1\n";
    }else if(abs(a-b) % 2 == 1) {
        cout << "2\n";
    }else {
        cout << "3\n";
    }
}