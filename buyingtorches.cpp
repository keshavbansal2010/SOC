#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    for(int i=0;i<t;i++){
        long long x,y,k,trade=0;
        cin >> x >> y >> k;
        trade = (k+ k*y - 1 + x-2)/(x-1) + k;
        cout << trade << "\n";
    }
}