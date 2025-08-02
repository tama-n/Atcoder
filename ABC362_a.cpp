#include <bits/stdc++.h>
using namespace std;

int main() {
    int red,green,blue;
    string color;
    cin >> red >> green >> blue;
    cin >> color;
    if(color == "Red") {
        cout << min(green, blue) << "\n";
    }else if(color == "Green") {
        cout << min(red, blue) << "\n";
    }else {
        cout << min(red, green) << "\n";
    }
}