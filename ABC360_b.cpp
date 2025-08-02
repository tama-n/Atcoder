#include <bits/stdc++.h>
using namespace std;

int main() {
    string s,t;
    cin >> s >> t;
    for(int i=1; i< (int)s.size(); ++i) {
        for(int k=0; k<i; ++k) {
            string tmp = "";
        for(int j=k; j< (int)s.size(); j += i) {
            tmp += s[j];
        }
        //cout << tmp << "\n";
        if(tmp == t) {
            cout << "Yes\n";
            return 0;
        }
        }
    }
    cout << "No\n";
}