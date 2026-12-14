#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t; cin>>t;
    ll DP[68];
    DP[0]=DP[1]=1;
    DP[2] = 2;
    DP[3] = 4;
    for (int i = 4; i <= 67; ++i) {
        DP[i] = 0;
        for (int j = 0; j < 4; ++j)
            DP[i] += DP[i-1-j];
    }
    while(t--) {
        int n; cin>>n;
        cout << DP[n] << "\n";   
    }
}