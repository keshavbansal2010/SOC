#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,x;
    cin >> n >> x;
    vector<int> c(n);
    for(int i=0;i<n;i++) cin >> c[i];
    vector<int> dp(x+1);
    dp[0]=1;
    int mod=1e9+7;
    for(int coin :c){
        for(int i=coin;i<=x;i++){
            dp[i]=(dp[i]+dp[i-coin])%mod ;
        }
    }
    cout << dp[x]%mod << "\n";
}