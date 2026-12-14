#include <bits/stdc++.h>
#define ll long long
#define INF ((ll)1e18)
using namespace std;
const int dirR[4]{0,1,1,1};
const int dirC[4]{1,0,1,-1};
ll v[100000][3];
ll DP[100000][3];
int n;
struct CD{
    int r,c;
    CD(){};
    CD(int r, int c):r(r),c(c){}
};
ll minCost(int r, int c) {
    if (r < 0 || r >= n || c < 0 || c >= 3) return INF;
    if (DP[r][c]!=INF) return DP[r][c];
    ll res = INF;
    for (int i = 0; i < 4; ++i)
        res = min(res, minCost(r+dirR[i], c+dirC[i]));
    return DP[r][c] = res + v[r][c];
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int k = 1;
    while(1) {
        cin>>n;
        if(!n) break;
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < 3; ++j) {
                cin>>v[i][j];
                DP[i][j] = INF;
            }
        }
        DP[n-1][1] = v[n-1][1];
        cout << k++ << ". "<< minCost(0,1) << "\n";
    }
}
