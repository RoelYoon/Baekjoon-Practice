#include <bits/stdc++.h>
using namespace std;
void transform(bool m1[50][50], int r, int c) {
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            m1[r+i][c+j] = !m1[r+i][c+j]; 
        }
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int R,C; cin>>R>>C;
    bool m1[50][50],m2[50][50];
    for (int r = 0; r < R; ++r) {
        string s; cin>>s;
        for(int c = 0; c < C; ++c) {
            m1[r][c] = s[c]=='1';
        }
    }
    bool pos = 1;
    int ans = 0;
    for (int r = 0; r < R; ++r) {
        string s; cin>>s;
        for(int c = 0; c < C; ++c) {
            m2[r][c] = s[c]=='1';
        }
    }
    for (int r = 0; r < R; ++r) {
        for(int c = 0; c < C; ++c) {
            if (m1[r][c] != m2[r][c]) {
                if (r > R-3 || c > C-3) {
                    pos = 0;
                    break;
                }
                ++ans;
                transform(m1, r, c);
            }
        }
        if(!pos) break;
    }
    cout << (pos ? ans : -1) << "\n";
}