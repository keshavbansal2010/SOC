#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> a(n);
        for(int i=0;i<n;i++){
            cin >> a[i];
            
        }
        int dp[n+1];
        dp[0]=0;
        dp[1]=0;
        map<int,int> best;
        best[a[0]]=0;
        for(int i=2;i<=n;i++){
            dp[i]=dp[i-1];
            if(best.count(a[i-1])){
                dp[i]=max(dp[i],i+best[a[i-1]]);
                best[a[i-1]]=max(best[a[i-1]],dp[i-1]-i+1);
            }
            else best[a[i-1]]=dp[i-1]-i+1;
        }
        cout << dp[n] << "\n";
    }
}