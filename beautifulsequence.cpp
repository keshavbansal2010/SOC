#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> a(n+1);
        for(int i=1;i<=n;i++) cin >> a[i];
        vector<int> dp(n+1);
        dp[0]=0;
        dp[1]=0;
        dp[2]=0;
        long long i1=0;
        long long val=0;
        int mod=998244353;
        for(int i=1;i<=n;i++){
            dp[i]=dp[i-1]%mod;
            if(a[i]==1){
                i1= (i1+1)%mod;
                val=(val+1)%mod;
            }
            else if(a[i]==2 && i1>0){
                val=(val*2)%mod;
            }
            else if(i1>0){
                dp[i]= (dp[i] +val-i1+mod)%mod;
            }
        }
        cout << dp[n]%mod << "\n";
    }
}