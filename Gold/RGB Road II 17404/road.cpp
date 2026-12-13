#include <bits/stdc++.h>
#define INF ((int)1e9);
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n; cin>>n;
    int cost[1000][3];
    int DP[1000][3][3];
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < 3; ++j) {
            cin>>cost[i][j];
            for (int k = 0; k < 3; ++k) {
                DP[i][j][k] = INF;
            }
        }
    }
    DP[0][0][0] = cost[0][0];
    DP[0][1][1] = cost[0][1];
    DP[0][2][2] = cost[0][2];
    for (int i = 1; i < n; ++i) {
        for (int k = 0; k < 3; ++k) {
            if (i==n-1 && k!=0 || i<n-1)
            DP[i][0][k] = min(DP[i-1][1][k], DP[i-1][2][k]) + cost[i][0];
            if (i==n-1 && k!=1 || i<n-1)
            DP[i][1][k] = min(DP[i-1][0][k], DP[i-1][2][k]) + cost[i][1];
            if (i==n-1 && k!=2 || i<n-1)
            DP[i][2][k] = min(DP[i-1][1][k], DP[i-1][0][k]) + cost[i][2];
        }
    }
    int ans = INF;
    for (int i = 0; i < 3; ++i)
        for (int j =0; j < 3; ++j)
        ans = min(ans, DP[n-1][i][j]);
    cout << ans << "\n"; 
}