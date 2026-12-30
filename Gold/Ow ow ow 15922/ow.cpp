#include <bits/stdc++.h>
#define ll long long
using namespace std;
struct Interval{
    int s;
    int e;
    Interval(){}
    Interval(int s, int e):s(s),e(e){}
};
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n; cin>>n;
    vector<Interval> intervals(n);
    for (int i = 0; i < n; ++i) {
        cin>>intervals[i].s>>intervals[i].e;
    }
    ll ans = 0;
    int gt = -2e9;
    for (int i = 0; i < n; ++i) {
        Interval &cur = intervals[i];
        if (gt > cur.e) {
            continue;
        }
        if (gt < cur.s) {
            gt = cur.s;
        }
        ans += (cur.e - gt);
        gt = cur.e;
    }
    cout << ans << "\n";
}