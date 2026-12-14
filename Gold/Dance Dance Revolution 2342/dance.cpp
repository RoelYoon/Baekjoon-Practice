#include <bits/stdc++.h>
#define INF ((int)1e9)
using namespace std;
int force(int dest, int src) {
    if (src == 0) return 2;
    switch (abs(dest-src)) {
        case 2:
            return 4;
        case 1:
        case 3:
            return 3;
        case 0:
            return 1;
    }
    return 0;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n = 0;
    int seq[100000];
    while(1) {
        cin>>seq[n];
        if(!seq[n++]) break;
    }
    --n;
    int DP[100000][5][5]; // DP[i][L][R] = min force to complete seq [0, i] with left foot at L, right foot at R
    for (int L = 0; L < 5; ++L) {
        for (int R = 0; R < 5; ++R) {
            DP[0][L][R] = INF;
            DP[n-1][L][R] = INF;
        }
    }
    DP[0][seq[0]][0] = 2;
    DP[0][0][seq[0]] = 2;
    int ans = INF;
    for (int i = 1; i < n; ++i) {
        int dest = seq[i];
        for (int R = 0; R < 5; ++R) {
            for(int L = 0; L < 5; ++L) {
                DP[i][L][R] = INF;
            }
        }
        // moving left foot
        for (int R = 0; R < 5; ++R) {
            for(int L = 0; L < 5; ++L) {
                if (L==R) continue;
                if (dest!=R && DP[i-1][L][R] != INF){
                    DP[i][dest][R] = min(DP[i][dest][R], DP[i-1][L][R] + force(dest, L));      
                }       
                if (dest!=L &&  DP[i-1][L][R] != INF){
                    DP[i][L][dest] = min(DP[i][L][dest], DP[i-1][L][R] + force(dest, R));
                }          
                ans = min(ans, DP[n-1][L][dest]); 
           }
        }
    }
    cout << (n==1 ? 2 : ans) << "\n"; 
}