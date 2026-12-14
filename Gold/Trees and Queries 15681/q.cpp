#include <bits/stdc++.h>
using namespace std;
int DP[200005]{};
int size(vector<vector<int>> &graph, int p, int head) {
    if (DP[head]) return DP[head];
    int res = 1;
    for (int i = 0; i < graph[head].size(); ++i) {
        int j = graph[head][i];
        if (j==p) continue;
        res+=size(graph, head, j);
    }
    return DP[head] = res;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n,r,q; cin>>n>>r>>q;
    --r;
    vector<vector<int>> graph(n);
    for (int i = 0; i < n-1; ++i) {
        int a,b; cin>>a>>b;
        --a,--b;
        graph[a].push_back(b);
        graph[b].push_back(a);
    }
    size(graph, -1, r);
    for (int i =0; i < q; ++i) {
        int x; cin>>x; --x;
        cout << DP[x] << "\n";
    }
}
