#include <bits/stdc++.h>
#define MX_N (105)
#define MX_C (10005)
#define INF ((int)1e9)
using namespace std;
int mem[MX_N];
int cost[MX_N];
int n;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int M;
    cin>>n>>M;
    for (int i = 0; i < n; ++i)
        cin>>mem[i];
    int mx_c = 0;
    for (int i = 0; i < n; ++i) {
        cin>>cost[i];
        mx_c += cost[i];
    }
    long long DP[MX_C]{}; // max memory obtainable at exact cost c
    for (int i = 0; i < n; ++i)
        for (int j = mx_c; j >= cost[i]; --j)
            DP[j] = max(DP[j-cost[i]] + mem[i], DP[j]);
    int lb = 0, rb = mx_c;
    while (lb < rb) {
        int mid = lb + (rb - lb)/2;
        if (DP[mid] >= M) {
            rb = mid;
        }else if (DP[mid] < M){
            lb = mid + 1;
        }
    }
    cout << lb << "\n";
}
