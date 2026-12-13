#include <bits/stdc++.h>
using namespace std;
bool pos[201]{};
bool visited[201][201][201]{};
int A,B,C;
void pour(int &a, int &b, int c) {
    if (a >= (c - b)) {
        a-=(c-b);
        b=c;
    }else{
        b+=a;
        a=0;
    }
}
void DFS(int a, int b, int c) {
    if(visited[a][b][c]) return;
    visited[a][b][c] = 1;
    if (!a)
        pos[c] = 1;
    int ta = a, tb = b;
    pour(ta,tb,B);
    DFS(ta,tb,c);

    ta = a, tb = c;
    pour(ta,tb,C);
    DFS(ta,b,tb);
    
    ta = b, tb = a;
    pour(ta,tb,A);
    DFS(tb,ta,c);
    
    ta = b, tb = c;
    pour(ta,tb,C);
    DFS(a,ta,tb);
    
    ta = c, tb = a;
    pour(ta,tb,A);
    DFS(tb,b,ta);
    
    ta = c, tb = b;
    pour(ta,tb,B);
    DFS(a,tb,ta);
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>A>>B>>C;
    DFS(0,0,C);
    bool first = 1;
    for (int i = 0; i < 201; ++i) {
        if (pos[i]) {
            cout << (first ? "" : " ") << i;
            if (first) first = 0;
        }
    }
    cout<<"\n";
}
