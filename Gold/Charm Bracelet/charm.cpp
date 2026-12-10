#include <iostream>
#define MX_W (12885)
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n,w; cin>>n>>w;
    int DP[MX_W]{};
    int ws[3405], vs[3405];
    for (int i = 0; i < n; ++i) {
        cin>>ws[i]>>vs[i];
    }
    DP[ws[0]] = vs[0];
    for (int i = 1; i < n; ++i) {
        for (int c = w; c >= 1; --c) {
            if (c - ws[i] >= 0)
            DP[c] = max(DP[c], DP[c - ws[i]] + vs[i]);
        }
    }
    cout << DP[w] << endl;
}