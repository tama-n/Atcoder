#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "ABC";
    cin >> s;
    int flag = 0;
    for(char c : s) {
        if(c == 'R') {
            flag = 1;
        }
        if(flag == 1 && c == 'M') {
            cout << "Yes\n";
            break;
        }else if (flag == 0 && c == 'M') {
            cout << "No\n";
            break;
        }
    }
}