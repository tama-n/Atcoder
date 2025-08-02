#include<bits/stdc++.h>
using namespace std;

int main() {
    int a,b,c,d,e,f,g,h,i,j,k,l;
    cin >> a >> b >> c >> d >> e >> f >> g >> h >> i >> j >> k >> l;
    if(a < j && g < d) {
        if(b < k && h < e) {
            if(c < l && i < f) {
                cout << "Yes\n";
                return 0;
            }
        }
    }
    cout << "No\n";
}