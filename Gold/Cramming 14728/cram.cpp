#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n, T; cin>>n>>T;
    int DP[10001]{};
    int time[100],points[100];
    for (int i = 0; i < n; ++i) {
       cin>>time[i]>>points[i];
    }
    for(int i = 0; i < n; ++i) {
        for(int j = T; j >= time[i]; --j) {
            DP[j] = max(DP[j], DP[j-time[i]] + points[i]);
        }
    }
    cout << DP[T] << "\n";
}
