#include <bits/stdc++.h>
#define INF ((int)1e9)
#define R(v) ((v)/n)
#define C(v) ((v)%n)
using namespace std;
struct DistPair {
    int d;
    int v;
    DistPair(){}
    DistPair(int d, int v):d(d),v(v){}
    bool operator<(const DistPair &k) const {
        if (d==k.d) return v < k.v;
        return d < k.d;
    }
};
int n;
const int dr[4]{0,1,0,-1};
const int dc[4]{1,0,-1,0};
inline bool inBounds(int r, int c) {
    return r>=0 && r<n && c>=0 && c<n;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int nums[200][200];
    int T = 0;
    while(1) {
        cin>>n;
        if(!n) break;
        for (int r = 0; r < n; ++r) {
            for (int c = 0; c < n; ++c) {
                cin>>nums[r][c];
            }
        }
        vector<int> d(n*n, INF);
        set<DistPair> q;
        d[0] = nums[0][0];
        q.emplace(d[0], 0);
        while(!q.empty()) {
            DistPair cur = *q.begin();
            q.erase(q.begin());
            if (cur.d != d[cur.v]) continue;
            for (int i = 0; i < 4; ++i) {
                int nr = R(cur.v) + dr[i]; 
                int nc = C(cur.v) + dc[i];
                int ni = nr*n + nc;
                if (!inBounds(nr, nc)) continue;
                int nd = d[cur.v] + nums[nr][nc];
                if (nd < d[ni]) {
                    d[ni] = nd;
                    q.emplace(nd, ni);
                }
            }
        }
        cout << "Problem " << ++T << ": " << d[(n-1)*n + n-1]<<"\n";
    }
}