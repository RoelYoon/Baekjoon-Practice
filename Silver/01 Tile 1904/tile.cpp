#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    const int M = 15746;
    int n; cin>>n;
    if (n<=2) {
        cout << (n==1 ? 1 : 2) << "\n";
        return 0;
    } 
    int a=1,b=2,c;
    for (int i = 3; i <= n; ++i) {
        c = (a+b)%M;
        a = b;
        b = c;
    }
    cout << c <<"\n";
}
