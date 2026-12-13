#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int K,m; cin>>K>>m;
    int v[20][301]; // value at [company][cost]
    for (int i = 0; i < K; ++i) {
        int w; cin>>w;
        for (int j = 0; j < m; ++j) {
            cin>>v[j][w];
        }
    }
    int DP[20][301]; // max profit at [0, i] using j money
    int path[20][301];
    for (int i = 0; i <= K; ++i) {
        DP[0][i] = v[0][i];
        path[0][i] = i; 
    }
    for (int i = 1; i < m; ++i) {
        for (int j = 0; j <= K; ++j) {
            DP[i][j] = DP[i-1][j];
            path[i][j] = -1;
            for (int w = 1; w <= j; ++w) {
                int x = DP[i-1][j-w] + v[i][w];
                if (x > DP[i][j]) {
                    DP[i][j] = x;
                    path[i][j] = w;
                } 
            }
        }
    }
    cout << DP[m-1][K] << "\n";
    int t = m-1;
    int j = K;
    int counts[20];
    while (t>=0 && j>=0) {
        if (path[t][j]!=-1) {
            // picked company t at weight path[t][j];
            int w = path[t][j];
            counts[t] += w;
            j-=w;
        }
        --t;
    }
    cout << counts[0];
    for (int i = 1; i < m; ++i) {
        cout << " " << counts[i];
    }
    cout << "\n";
}