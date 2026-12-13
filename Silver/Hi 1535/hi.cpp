#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n; cin>>n;
    int stamina[20], joy[20];
    for (int i = 0; i < n; ++i) 
        cin>>stamina[i];
    for(int i = 0; i < n; ++i) 
        cin>>joy[i];
    int DP[100]{};
    for (int i = 0; i < n; ++i) {
        for (int j = 99; j >= stamina[i]; --j) {
            DP[j] = max(DP[j], DP[j - stamina[i]] + joy[i]);
        }
    }
    cout << DP[99] << "\n";
}
