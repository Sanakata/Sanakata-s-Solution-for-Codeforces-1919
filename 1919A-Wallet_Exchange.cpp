#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false); cin.tie(NULL);
    int t; cin >> t;
    bool x;
    while(t--){
        int a, b; cin >> a >> b;
        x = (a % 2 == 0) ^ (b % 2 == 0);
        (x) ? cout << "Alice" : cout << "Bob";
        cout << "\n";
    }
}
