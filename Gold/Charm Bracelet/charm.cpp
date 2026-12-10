#include <iostream>
#define MX_W (12885)
#define N (3405)
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n,w; cin>>n>>w;
    int DP[MX_W]{};
    int ws[N], vs[N];
    for (int i = 0; i < n; ++i)
        cin>>ws[i]>>vs[i];
    for (int i = 0; i < n; ++i)
        for (int c = w; c >= ws[i]; --c)
            DP[c] = max(DP[c], DP[c - ws[i]] + vs[i]);
    cout << DP[w] << endl;
}