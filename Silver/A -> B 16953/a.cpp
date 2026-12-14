#include <bits/stdc++.h>
#define ll long long
#define INF ((int)1e9)
using namespace std;
int minMoves(ll a, int b) {
    if (a > b) {
        return INF;
    }
    if (a==b) {
        return 0;
    }
    return min(min(minMoves(a*2,b), minMoves(a*10+1,b)) + 1, INF);
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int a,b; cin>>a>>b;
    int ans = minMoves(a,b) + 1;
    cout << (ans > INF ? -1 : ans) << "\n";
}