#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;cin>>t;
    int nums[1000];
    while(t--){
        int n; cin>>n;
        for (int i = 0; i < n; ++i)
            cin>>nums[i];
        int ans = nums[0];
        int sum = nums[0];
        for (int i = 1; i < n; ++i) {
            if (sum < 0 && nums[i] > sum) {
                sum = nums[i];
            } else {
                sum += nums[i];
            }
            ans = max(ans, sum);
        }
        cout << ans << "\n";
    }
}