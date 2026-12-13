#include <bits/stdc++.h>
#define MAP(x) (x + 41000)
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n; cin>>n;
    vector<int> nums(n);
    for (int i = 0; i < n; ++i) {
        cin>>nums[i];
    }
    int m; cin>>m;
    bool DP[30][100000]{};
    DP[0][MAP(0)] = 1;
    for (int i = 0; i < n; ++i) {
        if(!i) {
            DP[i][MAP(nums[i])] = 1;
            DP[i][MAP(-nums[i])] = 1;
            continue;
        }
        for (int j = -41000; j <= 41000; ++j) {
            DP[i][MAP(j)] = DP[i-1][MAP(j)] || (j-nums[i] < -41000 ? 0 : DP[i-1][MAP(j-nums[i])]) || (j+nums[i] > 41000 ? 0 : DP[i-1][MAP(j+nums[i])]);
        }
    }
    for(int k = 0; k < m; ++k) {
        int target; cin>>target;
        cout << (DP[n-1][MAP(target)] ? 'Y' : 'N') << (k==m-1 ? "\n" : " ");
    }
}