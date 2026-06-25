#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> a(n);
        for(int i=0;i<n;i++) cin >> a[i];
        int dp[n+1];
        dp[n-1]=1;
        dp[n]=0;
        for(int i=n-2;i>=0;i--){
            if(i+a[i]+1<=n){
                dp[i]=min((1+dp[i+1]),dp[i+a[i]+1]);
            }
            else dp[i]= 1+dp[i+1];
        }
        cout << dp[0] << "\n";
    }
}