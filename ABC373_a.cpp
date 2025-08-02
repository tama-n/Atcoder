#include<bits/stdc++.h>
using namespace std;

int main() {
    string tmp;
    int sum=0;
    for(int i=0; i<12; ++i) {
        cin >> tmp;
        if(i+1 == (int)tmp.size()){
            sum++;
        }
    }
    cout << sum << "\n";
}