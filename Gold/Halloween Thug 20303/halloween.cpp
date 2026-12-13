#include <bits/stdc++.h>
#define ll long long
using namespace std;
struct Group {
    int w;
    ll v;
    Group(){}
    Group(int w, ll v): w(w), v(v) {}
};
void DFS(vector<bool> &visited, vector<vector<int>> &graph, vector<ll> &candy, int &w, ll &v, int head) {
    if(visited[head]) return;
    visited[head] = 1;
    ++w;
    v+=candy[head];
    for (int i = 0; i < graph[head].size(); ++i) {
        DFS(visited,graph,candy,w,v,graph[head][i]);
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n,m,k; cin>>n>>m>>k;
    vector<ll> candy(n);
    for (int i = 0; i < n; ++i) {
        cin>>candy[i];
    }
    vector<vector<int>> graph(n);
    for (int i = 0; i < m; ++i) {
        int a,b; cin>>a>>b; --a,--b;
        graph[a].push_back(b);
        graph[b].push_back(a);
    }
    vector<bool> visited(n);
    vector<Group> groups;
    for(int i = 0; i < n; ++i) {
        if(visited[i]) continue;
        int w=0;
        ll v=0;
        DFS(visited,graph,candy,w,v,i);
        groups.emplace_back(w,v);
    }
    vector<ll> DP(k);
    ll ans = 0;
    for(int i = 0; i < groups.size(); ++i) {
        for (int j = k-1; j >= groups[i].w; --j) {
            DP[j] = max(DP[j], DP[j-groups[i].w] + groups[i].v);
            ans = max(ans, DP[j]);
        }
    }
    cout << ans << "\n";
}
