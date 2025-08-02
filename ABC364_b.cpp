/*
#include <bits/stdc++.h>
using namespace std;

void move_left(vector<vector<char>> r, int& si, int& sj) {
    if(r[si-1][sj-2] == '.') {
        sj--;
    }
}

void move_right(vector<vector<char>> r, int& si, int& sj) {
    if(r[si-1][sj] == '.') {
        sj++;
    }
}

void move_up(vector<vector<char>> r, int& si, int& sj) {
    if(r[si-2][sj-1] == '.') {
        si--;
    }
}

void move_down(vector<vector<char>> r, int& si, int& sj) {
    if(r[si][sj-1] == '.') {
        si++;
    }
}

int main() {
    int h,w;
    cin >> h >> w;
    int si, sj;
    cin >> si >> sj;
    vector<vector<char> > r(h, vector<char>(w));
    for(int i=0; i<h; ++i) {
        for(int j=0; j<w; ++j) {
            cin >> r[i][j];
        }
    }
    string x;
    cin >> x;
    for(int i=0; i < (int)x.size(); ++i) {
        if(x[i] == 'L' && sj > 0) {
            move_left(r,si,sj);
        }
        if(x[i] == 'R' && sj < h-1) {
            move_right(r,si,sj);
        }
        if(x[i] == 'U' && si > 0) {
            move_up(r,si,sj);
        }
        if(x[i] == 'D' && si < w-1) {
            move_down(r,si,sj);
        }
    }

    cout << si+1 << " " << sj+1 << "\n";
}
*/

#include <bits/stdc++.h>
using namespace std;

void move_left(vector<vector<char>>& r, int& si, int& sj) {
    if (sj > 0 && r[si][sj - 1] == '.') {
        sj--;
    }
}

void move_right(vector<vector<char>>& r, int& si, int& sj) {
    if (sj < (int)r[0].size() - 1 && r[si][sj + 1] == '.') {
        sj++;
    }
}

void move_up(vector<vector<char>>& r, int& si, int& sj) {
    if (si > 0 && r[si - 1][sj] == '.') {
        si--;
    }
}

void move_down(vector<vector<char>>& r, int& si, int& sj) {
    if (si < (int)r.size() - 1 && r[si + 1][sj] == '.') {
        si++;
    }
}

int main() {
    int h, w;
    cin >> h >> w;
    int si, sj;
    cin >> si >> sj;
    si--; sj--;  // 1-indexedから0-indexedに変換
    vector<vector<char>> r(h, vector<char>(w));
    
    for (int i = 0; i < h; ++i) {
        for (int j = 0; j < w; ++j) {
            cin >> r[i][j];
        }
    }
    
    string x;
    cin >> x;
    
    for (char c : x) {
        if (c == 'L') move_left(r, si, sj);
        if (c == 'R') move_right(r, si, sj);
        if (c == 'U') move_up(r, si, sj);
        if (c == 'D') move_down(r, si, sj);
    }

    cout << si + 1 << " " << sj + 1 << "\n";  // 0-indexedから1-indexedに戻す
}
