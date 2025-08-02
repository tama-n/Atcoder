#include<bits/stdc++.h>
using namespace std;

int main() {
    int a,b,c;
    cin >> a >> b >> c;
    int time = b;
    while(time != c) {
        if(time == a) {
            cout << "No\n";
            return 0;
        }
        time++;
        if(time == 24) {
            time = 0;
        }
    }
    cout << "Yes\n";
}