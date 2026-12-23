#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n; cin>>n;
    int MX[3], MN[3], nums[3], tmp[3];
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < 3; ++j) {
            cin>>nums[j];
            if (!i) {
                MX[j] = MN[j] = nums[j];
            }
        }
        if (!i) continue;
        tmp[0] = max(MX[0], MX[1]) + nums[0];
        tmp[1] = max(MX[0], max(MX[1], MX[2])) + nums[1];
        tmp[2] = max(MX[1], MX[2]) + nums[2];
        for (int j=0; j < 3; ++j)
            MX[j] = tmp[j];
        tmp[0] = min(MN[0], MN[1]) + nums[0];
        tmp[1] = min(MN[0], min(MN[1], MN[2])) + nums[1];
        tmp[2] = min(MN[1], MN[2]) + nums[2];
        for (int j=0; j < 3; ++j)
            MN[j] = tmp[j]; 
    }
    cout << max(MX[0], max(MX[1], MX[2])) << " " << min(MN[0], min(MN[1], MN[2])) << "\n";
}
