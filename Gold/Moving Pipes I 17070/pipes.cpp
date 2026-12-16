#include <bits/stdc++.h>
using namespace std;
bool wall[16][16];
int n;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int DP[16][16][3]{};
    cin>>n;
    for (int r = 0; r < n; ++r) {
        for(int c =0 ; c< n;++c) {
            cin>>wall[r][c];
        }
    }
    DP[0][1][0] = 1;
    for (int c = 2; c < n; ++c) {
        if (wall[0][c] || wall[0][c-1]) continue;
        DP[0][c][0] = DP[0][c-1][0];
    }
    for (int r = 1; r < n; ++r) {
        for(int c = 1; c < n; ++c) {
            if (wall[r][c]) continue;
            // try laying horizontal
            DP[r][c][0] = DP[r][c-1][0] + DP[r][c-1][2];
            // try laying vertical
            DP[r][c][1] = DP[r-1][c][1] + DP[r-1][c][2];
            // try laying diagonal
            if (wall[r-1][c] || wall[r][c-1]) continue;
            DP[r][c][2] = DP[r-1][c-1][0] + DP[r-1][c-1][1] + DP[r-1][c-1][2]; 
        }
    }
    cout << DP[n-1][n-1][0] + DP[n-1][n-1][1] + DP[n-1][n-1][2] << "\n";
}
