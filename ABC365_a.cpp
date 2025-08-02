#include<bits/stdc++.h>
using namespace std;

int main() {
    int year;
    cin >> year;
    if(year % 4 == 0) {
        if(year % 100 == 0) {
            if(year % 400 == 0) {
                cout << "366\n";
            }else {
                cout << "365\n";
            }
        }else {
            cout << "366\n";
        }
    } else {
        cout << "365\n";
    }
}