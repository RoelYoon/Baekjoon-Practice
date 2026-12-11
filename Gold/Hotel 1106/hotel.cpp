#include <bits/stdc++.h>
#define MX_N (1005)
#define MX_C (1205)
#define INF (1e9)
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int C,n; cin>>C>>n;
    int w[MX_N];
    int v[MX_N];
    int DP[MX_C]{};
    fill(DP, DP + MX_C, INF);
    for (int i = 0; i < n; ++i) {
        cin>>w[i]>>v[i];
    }
    DP[0] = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = v[i]; j < MX_C; ++j) {
            DP[j] = min(DP[j], DP[j - v[i]] + w[i]);
        }
    }
    int ans = INF;
    for (int i = C; i < MX_C; ++i) {
        ans = min(ans, DP[i]);
    }
    cout<<ans<<endl;
}