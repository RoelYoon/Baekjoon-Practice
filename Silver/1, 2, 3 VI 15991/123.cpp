#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll M = 1e9+9;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t; cin>>t;
    ll DP[100001]{};
    DP[0] = DP[1] = 1;
    DP[2] = DP[3] = 2;
    DP[4] = DP[5] = 3;
    for (int i = 6; i < 100001; ++i)
        DP[i] = ((DP[i-2] + DP[i-4])%M + DP[i-6])%M;
    while(t--){
        int n; cin>>n;
        cout << DP[n] << "\n";
    }
}