#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int lb,rb; cin>>lb>>rb;
    bool eliminated[1000001]{}; 
    eliminated[0] = eliminated[1] = 1;
    for (int i = 2; i <= rb; ++i) {
        for (int j = 2*i; j <= rb; j+=i) {
            eliminated[j] = 1;
        }
    }
    for (int i = lb; i <= rb; ++i) {
        if (!eliminated[i]) {
            cout << i << "\n";
        }
    }
}