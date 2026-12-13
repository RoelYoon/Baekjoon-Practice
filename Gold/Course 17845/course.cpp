#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T,n; cin>>T>>n;
    int value[1000], time[1000];
    for(int i = 0; i < n; ++i) {
        cin>>value[i]>>time[i];
    }
    int DP[10001]{};
    for(int i =0 ;i < n; ++i) {
        for(int j = T; j >= time[i]; --j){
            DP[j] = max(DP[j], DP[j-time[i]] + value[i]);
        } 
    }
    cout << DP[T] << "\n";
}
