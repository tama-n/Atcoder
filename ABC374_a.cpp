#include<bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i=0; i<n; ++i)

int main() {
    string str;
    cin >> str;
    int x = (int)str.size();
    if(str[x-1] == 'n' && str[x-2] == 'a' && str[x-3] == 's') {
        cout << "Yes\n";
        return 0;
    }

    cout << "No\n";
}