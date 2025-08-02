#include<bits/stdc++.h>
using namespace std;

int main() {
    int m;
    cin  >> m;
    vector<int> three;
    int n = 1;
    for(int i=0; i<=11; i++) {
        three.push_back(n);
        n = n*3;
    }
    vector<int> a = {};
    while(m > 0) {
        int num = 0;
        while(1) {
            if(three[num] <= m && m < three[num+1]) {
                a.push_back(num);
                m -= three[num];
                break;
            }
            num++;
        }
    }

    cout << a.size() << "\n";

    for(auto x : a) {
        cout << x << " ";
    }

    cout << "\n";
}