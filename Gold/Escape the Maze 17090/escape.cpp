#include <bits/stdc++.h>
using namespace std;
int R,C;
int DP[500][500];
const int dr[4]{0,1,0,-1};
const int dc[4]{1,0,-1,0};
bool escape(vector<string> &maze, int r, int c) {
    if (r<0 || r>=R || c<0 || c>=C) return 1;
    if (DP[r][c] == -2) return 0;
    if (DP[r][c] != -1) return DP[r][c];
    DP[r][c] = -2;
    int d = maze[r][c]=='R' ? 0 : (maze[r][c]=='D' ? 1 : (maze[r][c]=='L' ? 2 : 3));
    return DP[r][c] = escape(maze, r+dr[d], c+dc[d]);
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>R>>C;
    vector<string> maze(R);
    for (int r = 0; r < R; ++r) {
        cin>>maze[r];
        for (int c= 0; c< C; ++c) {
            DP[r][c] = -1;
        }
    }
    int ans = 0;
    for (int r = 0; r < R; ++r) {
        for (int c = 0; c < C; ++c) {
            ans+=escape(maze, r, c);
        }
    }
    cout<<ans<<"\n";
}