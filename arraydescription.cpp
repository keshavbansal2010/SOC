#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m,mod=1e9+7;
    cin >> n >> m;
    vector<int> arr(n);
    for(int i=0;i<n;i++) cin >> arr[i];
    vector<vector<int>> dp(n+1,vector<int>(m+2,0));
    if(arr[0]==0){
        for(int i=1;i<=m;i++) dp[1][i]=1;
    }
    else dp[1][arr[0]]=1;
    for(int i=2;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(arr[i-1]!=0 && j!=arr[i-1]) dp[i][j]=0;
            else{
                dp[i][j]=(long long)dp[i-1][j-1]+dp[i-1][j+1]+dp[i-1][j])%mod;
            }
        }
    }
    int ans=0;
    if(arr[n-1]!=0) ans=dp[n][arr[n-1]]%mod;
    else{
        for(int i=1;i<=m;i++) ans = (ans+dp[n][i])%mod;
    }
    cout << ans << "\n";
}