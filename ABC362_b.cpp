#include <bits/stdc++.h>
using namespace std;

struct Point {
    double x;
    double y;
};

double inner_product(Point a, Point b) {
    return a.x*b.x + a.y*b.y;
}

int main() {
    Point a,b,c;
    cin >> a.x >> a.y;
    cin >> b.x >> b.y;
    cin >> c.x >> c.y;
    Point AB,AC,BC;
    AB = {b.x - a.x, b.y - a.y};
    AC = {c.x - a.x, c.y - a.y};
    BC = {c.x - b.x, c.y - b.y};
    if(inner_product(AB, AC) == 0 || inner_product(AB, BC) == 0 || inner_product(AC, BC) == 0){
        cout << "Yes\n";
    }else {
        cout << "No\n";
    }
}