#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n; cin>>n;
    ll DP[99][21]={}; // DP[i][a] - # of valid equations equaling a
    int nums[100];
    for (int i = 0; i < n; ++i)
        cin >> nums[i];
    DP[0][nums[0]]++;
    for (int i = 1; i < n-1; ++i) {
        for (int j = 0; j <= 20; ++j) {
            int k = j-nums[i];
            if (k >= 0)
                DP[i][j] += DP[i-1][k];
            k = j+nums[i];
            if (k <= 20)
                DP[i][j] += DP[i-1][k];
        }
    }
    cout << DP[n-2][nums[n-1]];
}
