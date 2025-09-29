#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false); cin.tie(NULL);
    int t; cin >> t;
    while(t--){
        int n, s = 0; cin >> n;
        for(int i = 0; i < n; i++){
            char c; cin >> c;
            s += (c == '+' ? 1 : -1);
        }
        cout << abs(s) << "\n";
    }
}
