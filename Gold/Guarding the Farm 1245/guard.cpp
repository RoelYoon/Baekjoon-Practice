#include <bits/stdc++.h>
using namespace std;
int R,C;
int DP[100][70];
int val[100][70];
const int dr[8]{0,1,1,1,0,-1,-1,-1};
const int dc[8]{1,1,0,-1,-1,-1,0,1};
inline bool inBounds(int r, int c) {
    return r>=0 && r<R && c>=0 && c<C;
}
bool DFS(int v, int r, int c) {
    if (DP[r][c] != -1) return DP[r][c];
    DP[r][c] = -2;
    for (int i = 0; i < 8; ++i) {
        int nr = r + dr[i];
        int nc = c + dc[i];
        if (!inBounds(nr, nc)) continue;
        if (val[nr][nc] > v) {
            return DP[r][c] = 0;
        }
        if (DP[nr][nc] == -2 || val[nr][nc]!=v) continue;
        if (!DFS(v, nr, nc)) {
            return DP[r][c] = 0;
        }
    }
    return DP[r][c] = 1;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>R>>C;
    for (int r = 0; r < R; ++r) {
        for (int c = 0; c < C; ++c) {
            cin>>val[r][c];
            DP[r][c] = -1;
        }
    }
    int ans = 0;
    for (int r = 0; r < R; ++r) {
        for (int c = 0; c < C; ++c) {
            if (DP[r][c]!=-1) continue;
            ans += DFS(val[r][c],r,c);
        }
    }
    cout << ans << "\n";
}