#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> x(n);
    for(int i=0;i<n;i++) cin >> x[i];
    vector<int> dp(n+1);
    set<int> tail;
    dp[1]=1;
    int ans=0;
    for(int i=2;i<=n;i++){
        tail.insert(x[i-1]);
        auto it = tail.lower_bound(x[i-1]);
        dp[i]=1+dp[-x.begin()+it];
        ans=max(ans,dp[n]);
    }
    cout << ans << "\n";
}