#include<bits/stdc++.h>
using namespace std;

int main() {
    char ab,ac,bc;
    cin >> ab >> ac >> bc;
    if(ab == '<') {
        if(ac == '<') {
            if(bc == '<') {
                cout << "B\n";
            }else if(bc == '>'){
                cout << "C\n";
            }
        }else if(ac == '>'){
            cout << "A\n";
        }
    }else if(ab == '>') {
        if(ac == '<') {
            cout << "A\n";
        }else if(ac == '>') {
            if(bc == '<') {
                cout << "C\n";
            }else if(bc == '>') {
                cout << "B\n";
            }
        }
    }
}