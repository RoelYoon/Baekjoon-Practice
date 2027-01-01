#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n; cin>>n;
    int ans = 0;
    for (int i = 5; i <= n; ++i){
        int lg = 0;
        int m = i;
        while (!(m%5)) {
            ++lg;
            m/=5;
        }
        ans += lg;
    }
    cout<<ans<<"\n";
}