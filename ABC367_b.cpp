#include<bits/stdc++.h>
using namespace std;

int main() {
    string str;
    cin >> str;

    int tmp = str.size();
    while(str[tmp-1] != '.') {
        if(str[tmp-1] != '0') {
            break;
        }
        tmp--;
    }
    if(str[tmp-1] == '.') tmp--;

    for(int i=0; i<tmp; ++i) {
        cout << str[i];
    }
    cout << "\n";
}