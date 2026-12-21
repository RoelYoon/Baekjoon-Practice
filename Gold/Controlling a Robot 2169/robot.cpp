#include <bits/stdc++.h>
#define INF ((int)1e9)
using namespace std;
int R,C;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>R>>C;
    int nums[1000][1000];
    int DP[1000][1000]{};
    for (int r = 0; r < R; ++r) {
        for(int c = 0; c < C; ++c) {
            cin>>nums[r][c];
            DP[r][c] = -INF;
        }
    }
    DP[0][0] = nums[0][0];
    for (int c = 1; c < C; ++c)
        DP[0][c] = DP[0][c-1] + nums[0][c];
    for (int r = 1; r < R; ++r) {
        DP[r][0] = DP[r-1][0] + nums[r][0];
        int rev[1000]; rev[0] = -INF;
        for (int c = 1; c < C; ++c) {
            DP[r][c] = max(DP[r][c-1], DP[r-1][c]) + nums[r][c];
            rev[c] = -INF;
        }
        rev[C-1] = DP[r-1][C-1]+nums[r][C-1];
        for (int c = C-2; c >= 0; --c) {
            rev[c] = max(DP[r-1][c], rev[c+1]) + nums[r][c];
        }
        for (int c = 0; c < C; ++c) {
            DP[r][c] = max(DP[r][c], rev[c]);
        }
    }
    cout << DP[R-1][C-1] << "\n";
}