#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    for(long long i=1;i<=n;i++){
        long long ans = i*i*i*i/2 - 9*i*i/2 + 12*i - 8;
        cout << ans << "\n";
    }
}