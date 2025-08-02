#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int max_a,max_b;
    int str;
    for(int i=0; i<n; ++i) {
        cin >> str;
        if(i==0 || max_a<str) {
            max_a = str;
        }
    }
    for(int i=0; i<n; ++i) {
        cin >> str;
        if(i==0 || max_b<str) {
            max_b = str;
        }
    }

    cout << max_a + max_b << "\n";
}