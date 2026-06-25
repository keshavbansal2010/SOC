#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> dp(n+1,1e6);
    dp[0]=0;
    for(int i=1;i<=n;i++){
        string s= to_string(i);
        for(int d:s){
            int j=d-'0';
            if(j<=i){
            dp[i]=min(dp[i],1+dp[i-j]);
            }
        }
    }
    cout << dp[n] << "\n";
}