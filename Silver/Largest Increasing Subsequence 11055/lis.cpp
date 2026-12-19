#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n; cin>>n;
    int DP[1000], nums[1000];
    for (int i = 0; i < n; ++i) {
        cin>>nums[i];
        DP[i] = nums[i];
    }
    int ans = nums[0];
    for (int i = 1; i < n; ++i) {
        for (int j = 0; j < i; ++j) {
            if (nums[i] > nums[j]) {
                DP[i] = max(DP[i], DP[j] + nums[i]);
                ans = max(ans , DP[i]);
            }
        }
    }
    cout << ans << "\n";
}