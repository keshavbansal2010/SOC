#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s1,s2;
    cin >> s1 >> s2;
    int n=s1.size(),m=s2.size();
    int dp[n+1][m+1]={0};
    for(int i=0;i<=n;i++){
        for(int j=0;j<=m;j++){
            if(i==0) dp[i][j]=j;
            else if(j==0) dp[i][j]=i;
            else{
                int cost;
                if(s1[i-1]==s2[j-1]) cost=0;
                else cost=1;
                dp[i][j]=min(dp[i][j-1]+1,min(dp[i-1][j]+1,dp[i-1][j-1]+cost));
            }
        }
    }
    cout << dp[n][m] << "\n";
}