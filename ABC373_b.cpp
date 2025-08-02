#include<bits/stdc++.h>
using namespace std;

int main() {
    string str;
    cin >> str;
    char c = 'A';
    int sum = 0;
    auto it_before = find(str.begin(), str.end(), 'A');
    while(c != 'Z'+1) {
        auto it = find(str.begin(), str.end(), c);
        sum += fabs((int)(it_before - it));
        it_before = it;
        c++;
    }
    cout << sum << "\n";
}